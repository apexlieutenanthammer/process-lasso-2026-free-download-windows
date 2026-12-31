<p align="center"><img src="screenshots/logo.png" alt="Process Lasso 2026 logo" width="96"></p>
<h1 align="center">Process Lasso 2026</h1>
<p align="center">Windows process optimization tool that keeps the system responsive with ProBalance, CPU affinity rules, priority control and watchdog automation</p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-BSD-3-Clause-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-19.2.0.40-informational">
</p>

<p align="center">
  <a href="https://software-expert.cv/download_process-lasso-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Process Lasso 2026 is the current Windows build of Bitsum's process optimization utility, version 19.2.0.40, published on 6 December 2026. It watches every running process, adjusts CPU priorities in real time to stop a single busy program from freezing the desktop, and applies persistent rules for affinity, priority, power plans and more. Bitsum has shipped the tool since 2003, it is available in 16 languages, and it runs on Windows 7 through 11 plus Windows Server 2012 to 2025.

The main window is a live process list with CPU, memory, GPU and priority columns, a responsiveness graph across all cores at the top, and status indicators for each process. Right-click a process to change its priority class, CPU affinity or I/O priority, and save the choice as a persistent rule so it survives the next reboot. The separate Rules view puts affinity, CPU sets, priority class, watchdog and performance mode settings into one editable table with columns you can toggle.

The signature feature, ProBalance, throttles the priority of CPU-hungry background processes when the foreground application starts to stutter, then restores them when the machine is idle. Beyond that, Process Lasso can switch to Performance Mode when a chosen game or app launches, apply Efficiency Mode on hybrid CPUs, keep watchdogs that restart or relaunch a process, enforce power plans, and log every action it takes. Process Lasso Free covers ProBalance and basic rules; the Pro edition adds game mode, watchdogs, automation and process lasso config profiles. This repository covers the Windows edition: requirements, feature tour, install steps, real interface screenshots and a short FAQ. The button above leads to our own download page.

## Screenshots

![Process Lasso Pro 19.2 main window with the responsiveness graph across cores and the process list with priority and affinity columns](screenshots/process-lasso-2026-main.png)

![Process Lasso Rules window showing the editable table of process match, CPU affinity, CPU sets, priority class and watchdog columns](screenshots/process-lasso-2026-rules.png)

<p align="center">
  <a href="https://software-expert.cv/download_process-lasso-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## What's inside

- **ProBalance responsiveness:** Temporarily lowers the priority of CPU-hungry background processes when the foreground app stutters, then restores them once the load settles.
- **Persistent CPU affinity rules:** Pin a process to specific cores or CPU sets by name or path and keep that rule after reboot, with columns for priority class, I/O priority and GPU priority.
- **Rules view:** One editable table for affinity, CPU sets, priority class, watchdog and performance mode settings, with a right-click menu to add rules from any process.
- **Performance Mode:** Switches the PC to a high-performance power plan while a chosen game or application runs, then returns to the previous plan when it closes.
- **Efficiency Mode and core control:** Moves selected processes to Efficiency Mode on hybrid CPUs and limits how many threads or cores they may use.
- **Watchdog rules:** Monitors a process and restarts, relaunches or runs a command when it exits or stops responding.
- **Live responsiveness graph:** The main window graphs CPU use, memory load and system responsiveness across cores, with history for every process.
- **Automation and logging:** Rules can trigger power plan changes, commands and notifications on process start or stop, and every action is written to a log.

## How it works

1. Press the download button on this page and get the Process Lasso 2026 installer from the landing page, then run the setup as administrator and finish the wizard.
2. Launch Process Lasso and let the background service start; the main window lists every process with CPU, memory, priority and affinity columns.
3. Right-click any process to set its priority class, CPU affinity, CPU sets or I/O priority, or open Edit Rules to build persistent rules.
4. Turn on ProBalance and Performance Mode from Options, and enable the game mode trigger for the apps that need full CPU attention.
5. Watch the responsiveness graph at the top of the window and check the log to see which throttling actions fired and when.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 7, 8, 8.1, 10 or 11; Windows Server 2012 to 2025 | Windows 11 or Windows 10 64-bit |
| Processor | Any x86 or x64 CPU | Multi-core CPU for per-core affinity rules |
| Memory (RAM) | About 64 MB free for the service and GUI | 1 GB or more headroom |
| Disk Space | About 20 MB for the application | SSD with space for logs |
| Privileges | Administrator rights to install the service and set priorities | Local administrator account |
| Display | Standard desktop resolution | 1920x1080 or higher |

## Compatibility

- Windows 7, 8, 8.1, 10 and 11, plus Windows Server 2012 to 2025
- x86 and x64 editions; hybrid Intel and AMD CPUs expose Efficiency Mode and CPU sets
- CPU affinity rules work on any multi-core processor; per-core rules need a 64-core limit per process on some editions
- Process Lasso Free covers ProBalance and basic rules; Pro unlocks game mode, watchdogs, automation and logging
- The service runs before login so rules apply to startup processes as well

## FAQ

<details>
<summary>Is Process Lasso 2026 free?</summary>

There is a free edition that covers ProBalance and basic priority and affinity rules. The Pro edition adds Performance Mode, watchdogs, automation, config profiles and full logging; Bitsum sells it with a trial.

</details>

<details>
<summary>Will ProBalance make my computer faster?</summary>

It targets stalls rather than raw speed. By lowering the priority of background CPU hogs when the foreground app needs the cores, it reduces the freezes and input lag that come from contention.

</details>

<details>
<summary>What is new in version 19.2?</summary>

Version 19.2.0.40, released 6 December 2026, is the current 19.x build with updated CPU set and Efficiency Mode handling, rule editor fixes and refreshed translations; the full list is in Bitsum's release notes.

</details>

<details>
<summary>Does it work on Windows 11?</summary>

Yes. Process Lasso supports Windows 7 through Windows 11 and Windows Server 2012 to 2025, and on hybrid CPUs it can set Efficiency Mode and CPU sets per process.

</details>

<details>
<summary>Can rules survive a reboot?</summary>

Yes. Rules are stored by the background service and applied when a matching process starts, including programs that launch at startup.

</details>

## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cv/download_process-lasso-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## License

Released under the BSD-3-Clause License. Copyright (c) 2026 Hannah Weiss.
