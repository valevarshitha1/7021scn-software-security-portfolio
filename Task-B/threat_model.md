# Task B: STRIDE Threat Model

## 1. System Overview
This application is a web app with user login, a product search feature, and a public or shared message board. Users send requests from their browser to the server, which checks their session and reads or updates stored records.

## 2. Data Flows
- **Entry Points:** A visitor submits text through the login form, product search input, or message board form.
- **Processing:** Flask routes receive those inputs, manage user sessions, and run database queries.
- **Data Store:** A local SQLite database stores user credentials/profiles, product items, and posted messages.

## 3. STRIDE Threat Analysis

| Threat Category | Plain-English Meaning | Example in Our Web App | Impact | Mitigation / Fix |
| :--- | :--- | :--- | :--- | :--- |
| **Spoofing** | Pretending to be another user | Brute-forcing weak passwords or hijacking a session cookie on `/login` | Attacker accesses another user's account | Strong password rules, salted password hashing, secure session handling |
| **Tampering** | Modifying data or requests maliciously | SQL injection in search/login or altering submitted form fields | Corrupts database records or bypasses intended logic | Parameterised queries, server-side input validation, HTTPS |
| **Repudiation** | Denying actions due to missing logs | Posting a message or changing account data with no reliable audit trail | Hard to investigate incidents or prove accountability | Log authenticated user ID, timestamp, and action on security-relevant events |
| **Information Disclosure** | Leaking data to unauthorized viewers | SQL injection dumping user data or verbose error messages revealing internals | Exposes user data, internal paths, or system details | Parameterised queries, access-control checks, safe error handling, no hardcoded secrets |
| **Denial of Service** | Slowing or crashing the service | Flooding endpoints or sending oversized payloads to exhaust server/DB resources | Legitimate users cannot log in, search, or post | Rate limiting, request/input size limits, sensible timeouts |
| **Elevation of Privilege** | Gaining higher access rights than allowed | A standard user reaching admin actions or modifying another user's items | Full or partial takeover of privileged features | Enforce role and ownership checks on every route (least privilege) |

## 4. SDLC Stage Mapping

- **Design:** Define user roles/permissions, session rules, and what security events should be logged.
- **Implementation (Coding):** Use parameterised database queries, salted password hashing, input validation, and access checks on routes.
- **Testing & Code Review:** Review routes and inputs for auth bypasses, data leaks, or missing checks before merging.
- **Deployment & Operations:** Apply rate limiting and safe error handling, and monitor logs for suspicious activity.