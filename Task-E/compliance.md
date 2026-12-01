# Task E: Compliance and Software Supply Chain Security

## 1. Supply Chain Risks and Controls
- **Unpinned or outdated dependencies:** Using loose version ranges can pull in unexpected updates or known vulnerabilities; pinning versions (`requirements.txt`) makes builds repeatable and easier to audit.
- **Lack of component visibility:** An SBOM (`sbom.json`) records what packages and versions are included so teams can quickly check if a newly disclosed vulnerability affects the project.
- **Untrusted sources or CI actions:** Third-party packages and GitHub Actions should come from trusted sources and be reviewed before adoption.

## 2. Compliance Considerations
- Keeping clear documentation, dependency records, and repeatable build/test steps supports auditability, data protection expectations (such as handling user data carefully and avoiding hardcoding secrets), and organisational security policies.

## 3. Limitations
- A static SBOM or dependency list alone does not automatically patch vulnerable code or verify runtime behaviour in production.