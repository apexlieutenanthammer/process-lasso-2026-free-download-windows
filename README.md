<p align="center"><img src="screenshots/logo.png" alt="Process Lasso 2026 logo" width="96"></p>
<h1 align="center">Process Lasso 2026</h1>
<p align="center">Real-time CPU optimization and process automation for Windows, with ProBalance, persistent rules, watchdog actions and power plan control</p>
<p align="center"><b>Process Lasso 2026 19.2.0.40 — free download for Windows 10 and Windows 11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-Proprietary-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-19.2.0.40-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_process-lasso-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Process Lasso 2026 is version 19.2.0.40 of Bitsum's process automation and CPU optimization tool, published on 6 December 2026. The main window shows live CPU, memory and responsiveness graphs above a process list, and every adjustment the app makes is written to an actions log so you can see why a process was changed.

The core feature is ProBalance, which temporarily lowers the priority of background processes that monopolize the CPU so the desktop keeps responding. On top of that the app stores persistent rules for CPU affinity, CPU sets, priorities, Efficiency Mode and power plans, and adds a CPU Limiter, Instance Balancer, Group Extender, watchdog rules, IdleSaver and a Keep Awake timer.

It supports Windows 7 through Windows 11 and Windows Server 2012 to 2025, is translated into 16 languages, and is free to use with a one-time Pro licence that unlocks the rest of the automation features. This repository documents version 19.2.0.40: screenshots of the real window and affinity dialog, features, requirements, setup steps and a short FAQ. The button above opens our own download page.

## Screenshots

![Process Lasso main window on Windows with CPU and memory graphs, process list and actions log](screenshots/process-lasso-2026-4.png)

![Process Lasso CPU affinity dialog listing CPUs for a named affinity preset](screenshots/process-lasso-2026-3.png)

<p align="center">
  <a href="https://software-expert.cc/download_process-lasso-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **ProBalance:** Temporarily lowers the priority of background processes that monopolize the CPU, then restores it, which keeps input and the foreground app responsive under load.
- **Persistent rules:** Store CPU affinity, CPU sets, priority class, I/O priority, Efficiency Mode and other settings per process or on a wildcard match so they apply every time the process launches.
- **CPU Limiter and Instance Balancer:** Cap a process's CPU use once it crosses a threshold, or spread cores evenly across multiple instances of the same application.
- **Watchdog rules:** Trigger an action such as lower priority or terminate when a matched process reaches a CPU, memory or other threshold.
- **Performance Mode and power plans:** Switch to the Bitsum Highest Performance plan while demanding applications run, use IdleSaver to drop to a power-saving plan when idle, and keep the PC awake with Keep Awake.
- **Responsiveness metric:** A continuously measured responsiveness score appears in the graph and the tray, which makes it visible whether tuning actually improved the desktop.
- **Group Extender:** Lets applications that are unaware of Windows processor groups use the full CPU on high-core-count machines.
- **Activity audit log:** Records process launches and the adjustments made by the governor, so each priority or affinity change can be traced to a rule or to ProBalance.

## What's new in 19.2.0.40

- **ProBalance**
- **Persistent rules**
- **CPU Limiter and Instance Balancer**
- **Watchdog rules**

## How to install

1. Press the download button on this page and save the Process Lasso installer from the landing page, then run the setup wizard.
2. Launch Process Lasso; the main window opens with the live graphs, the process list and the actions log, and ProBalance is active by default.
3. Add rules from the process right-click menu or the Rules view: choose CPU affinity, priority, power plan, Efficiency Mode or a watchdog condition and save the rule.
4. Use the CPU Limiter, Instance Balancer or Group Extender options when a single application or its multiple instances need to be held back or spread out.
5. Review the actions log and the settings backup folder after a few days, and keep the config file with your normal backups.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 7, 8.1, 10 or 11, plus Windows Server 2012 to 2025 | Windows 11 x64 with current updates |
| Processor | x86 or x64 CPU | Multi-core x64 CPU; processor groups on large systems are supported by Group Extender |
| Memory (RAM) | 512 MB free | 1 GB or more with long-running graphs and audit logging |
| Disk Space | About 50 MB for the application and its logs | SSD with a dedicated folder for logs and config backups |
| Display | 1024 x 768 | 1920 x 1080 for the graph area and multi-column process list |
| Privileges | Administrator rights for rules that affect all users and system processes | Run the governor at startup as administrator |

## Compatibility

- Windows 7, 8.1, 10 and 11, plus Windows Server 2012 through 2025
- Available in 16 interface languages
- Processor groups on high-core-count CPUs are covered by Group Extender
- Efficiency Mode, CPU Sets and other Windows 11 specific controls are exposed as rules
- Free edition with a one-time Pro licence that unlocks the remaining automation features

## FAQ

<details>
<summary>What version of Process Lasso is this?</summary>

Version 19.2.0.40, published on 6 December 2026. The current release notes and version history are on Bitsum's changelog page.

</details>

<details>
<summary>Is Process Lasso free?</summary>

Bitsum says most features are free to use, and Pro is a one-time payment for a lifetime licence that unlocks the remaining automation features.

</details>

<details>
<summary>What does ProBalance do?</summary>

ProBalance temporarily lowers the priority of background processes that are using a lot of CPU, then restores it, so the foreground application and the desktop stay responsive under heavy load.

</details>

<details>
<summary>What is the difference between CPU affinity and CPU sets?</summary>

CPU affinity pins a process to a set of CPUs every time it runs. CPU sets are a softer hint that works like preferred cores and lets Windows schedule elsewhere when needed.

</details>

<details>
<summary>Does Process Lasso work on Windows 11?</summary>

Yes. It supports Windows 7 through Windows 11 and Windows Server 2012 to 2025, and exposes Windows 11 features such as Efficiency Mode and CPU sets as rules.

</details>

<details>
<summary>Where can I download Process Lasso 19.2.0.40 for Windows 11 or 10?</summary>

Use the download button on this page. It opens our Process Lasso 2026 guide for Windows 10 and 11 with requirements, screenshots and FAQ. Keywords: process lasso 2026 download, process lasso 19.2.0.40 windows.

</details>

## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_process-lasso-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the Proprietary License. Copyright (c) 2026 Bitsum LLC.
