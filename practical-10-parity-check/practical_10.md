# Practical 10: Parity Check Error Detection

## Block Diagram

```mermaid
flowchart LR
    D["Data Bits"] --> PG["Parity Generator (Even / Odd)"]
    PG --> TX["Codeword (Data + Parity Bit)"]
    TX --> CH["Transmission Channel"]
    CH --> PC["Parity Checker"]
    PC --> RES["Accept (No Error) / Reject (Error Detected)"]
```

## Working
- **Even Parity:** Parity bit is `1` if the number of `1`s in the data is odd, else `0` (total `1`s in codeword is always even).
- **Odd Parity:** Parity bit is `1` if the number of `1`s in the data is even, else `0` (total `1`s in codeword is always odd).
- See [practical_10.c](practical_10.c) for the C implementation.
