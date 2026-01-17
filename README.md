# COVERT: Trojan Detection in COTS Hardware via Statistical Activation of Microarchitectural Events
This repository contains the artifacts accompanying our paper titled **COVERT: Trojan Detection in COTS Hardware via
Statistical Activation of Microarchitectural Events**, which has been accepted for publication in *Design, Automation and Test in Europe Conference (DATE) 2026, Verona, Italy*.

## Overview

**COVERT** (COTS VERification Framework for Trojan Detection) presents a novel test generation approach for hardware Trojan detection in COTS microprocessors through statistical activation of microarchitectural events.


The shared artifacts include:

  * The LLM-generated test programs that activates microarchitectural events for mor1kx Cappuccino implementation (OpenRISC processor IP core). [GitHub Link](https://github.com/openrisc/mor1kx)

These artifacts correspond to the evaluation benchmarks reported in our paper: Link (TBA)

## Directory Structure

```
./COVERT/
  |-- microarchitectural_events
  |-- microarchitectural_events_coverage_for_COTS
  |-- test_programs
```
**Description**
  * microarchitectural_events : This folder contains .json files that include high-level architectural descriptions for each stage (fetch, decode, ctrl, lsu, execute) of mor1kx Cappuccino implementation.
  * microarchitectural_events_coverage_for_COTS : This folder contains .json files that include related descriptions for signals associated with rare events used for coverage analysis on mor1kx Marocchino implementation and PicoRV32.
  * test_programs : This folder contains all LLM-generated test programs (*.c) along with respective inline representations for different pipeline stages including fetch, decode, ctrl, lsu, execute for mor1kx Cappuccino implementation.


Please cite our work as follows:

**BibTeX**

```
@inproceedings{Hasan2026COVERT,
  author    = {Hasan, Mahmudu and Paria, Sudipta and Bhunia, Swarup and Hoque, Tamzidul},
  title     = {COVERT: Trojan Detection in COTS Hardware via Statistical Activation of Microarchitectural Events},
  booktitle = {Proceedings of the 2026 Design, Automation & Test in Europe Conference (DATE)},
  year      = {2026},
  address   = {Verona, Italy}
}
```

**Text**

```
M. Hasan, S. Paria, S. Bhunia, and T. Hoque. "COVERT: Trojan Detection in COTS Hardware via Statistical Activation of Microarchitectural Events." in 2026 Design, Automation & Test in Europe Conference (DATE), Verona, Italy, 2026. 
```


## License

This repository is distributed under the Apache-2.0 license. See [LICENCE](./LICENCE) for more information.

## Contacts

If you have any queries, please feel free to contact us:
* Mahmudul Hasan @ <m.hasan@ku.edu>
* Sudipta Paria @ <sudiptaparia@ufl.edu>
