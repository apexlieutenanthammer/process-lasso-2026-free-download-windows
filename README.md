<p align="center"><img src="screenshots/logo.png" alt="Process Lasso 2026 logo" width="96"></p>
<h1 align="center">Process Lasso 2026</h1>
<p align="center">Real-time CPU optimization for Windows: ProBalance keeps the desktop responsive and permanent rules pin affinities, priorities and power plans per process</p>
<p align="center"><b>Process Lasso 2026 19.2.0.40 — free download for Windows 10/11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-BSD-3-Clause-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-19.2.0.40-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_process-lasso-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Process Lasso 2026 is Bitsum's process optimizer, build 19.2.0.40, published on 6 December 2026. It does two things that Task Manager does not: it watches CPU contention in real time and steps in before a runaway background process makes the whole machine stutter, and it lets you write rules that stick to a program every time it launches. The installer is 4.1 MB on x86-64, and there are x86 and Windows on ARM builds of the same version.

The headline feature is ProBalance. When a process starts monopolising the CPU, ProBalance temporarily lowers its priority so the foreground window keeps getting cycles, then restores it when the spike passes. ProBalance Insights shows which processes were restrained and when, and the 19.x line can push those processes into Windows 11's Efficiency Mode. Around that sits a rule engine: permanent CPU affinities and CPU sets, priority classes, I/O and GPU priorities, instance limits, disallowed processes, CPU Limiter thresholds, Instance Balancer, Group Extender for apps that ignore processor groups, watchdog rules that fire when a threshold is crossed, and power plan switching with IdleSaver and Keep Awake.

The app is free to use indefinitely with a subset of features; the Pro licence at $39.95 unlocks the advanced automation, and a beta channel carries 19.3 with a new Resource Limiter and Job Objects support. The interface has 16 languages, the main window graphs CPU, GPU, memory and a responsiveness metric alongside the process list, and there is a compact Widgets view for the tray. This repository is an independent Windows package, not a Bitsum installer.

## Screenshots

![Process Lasso main window with the CPU, memory and responsiveness graph above the process list and rules column](screenshots/process-lasso-2026-1.png)

![Process Lasso rules editor showing per-process affinity, CPU sets, priority class and watchdog rule columns](screenshots/process-lasso-2026-2.png)

<p align="center">
  <a href="https://software-expert.cc/download_process-lasso-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **ProBalance:** Watches for processes that hog the CPU and temporarily lowers their priority, so typing, scrolling and audio keep working under load. Priority is restored once the spike ends, and ProBalance Insights logs every action it took and when.
- **Permanent CPU affinity and CPU sets:** Assign a program to specific cores once and the rule applies on every launch. CPU Sets are a softer version that lets Windows prefer cores without hard limits, and named affinity presets make per-CCD layouts on Ryzen and Core Ultra systems quick to switch.
- **Priority and Efficiency Mode rules:** Pin process priority classes, enforce them through the registry when needed, and control Windows 11 Efficiency Mode per process. The rules table also covers I/O priority, GPU priority and CPU preference.
- **Power plan automation:** Performance Mode switches to the Bitsum Highest Performance plan while demanding apps run. IdleSaver drops to a low-power plan when you leave the desk and goes back on the first input. Keep Awake prevents sleep for a set time or while chosen processes are running.
- **CPU Limiter and Instance Balancer:** CPU Limiter caps a process when it passes a threshold you set instead of letting it eat every core. Instance Balancer spreads cores across multiple instances of the same application, which is useful for render nodes and multi-box game clients.
- **Watchdog rules:** Trigger an action when a process hits a CPU, memory or time threshold: lower priority, trim, restart or terminate it. Configuration profiles can switch automatically based on time, processes or system load.
- **Group Extender:** Lets processor-group-unaware applications use more than 64 logical processors, which matters on dual-socket workstations and high-core-count Threadripper systems.
- **Audit and monitoring:** The main window graphs CPU, GPU, memory and a continuously measured responsiveness score next to the live process list. The Audit log records process launches and selected system activity, and the Widgets view puts a compact monitor in the tray.

## What's new in 19.2.0.40

- **ProBalance**
- **Permanent CPU affinity and CPU sets**
- **Priority and Efficiency Mode rules**
- **Power plan automation**

## How to install

1. Press the download button on this page and save the installer for your architecture from the landing page, then run the signed setup and let it start the tray icon at logon.
2. Open Process Lasso. The main window lists processes with their rules, priority class, CPU affinity and live CPU use, above a graph of CPU, GPU, memory and responsiveness.
3. Turn on ProBalance in Options if it is not already active, then leave it running. Insights shows which processes were restrained and when.
4. Right-click a process and choose to set a permanent CPU affinity, priority class or Efficiency Mode, or open Edit Rules to build rules by process name, path or criteria.
5. Add automation on the Options menu: power plan switching, CPU Limiter, Instance Balancer, Keep Awake or a watchdog rule, then export the configuration for other machines.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or 11, and Windows Server 2012 to 2025 | Windows 11 24H2 or 25H2, x64 |
| Processor | x86-64; separate 32-bit and ARM64 builds are published | Multi-core CPU; Group Extender helps with more than 64 logical processors |
| Memory (RAM) | 4 GB | 8 GB or more |
| Disk Space | About 4 MB for the installer, under 100 MB installed | any local drive |
| Display | 1024 x 768 | 1920 x 1080 for the graph and rules table |
| Privileges | Administrator rights for rules that touch other users' processes and power plans | Run as administrator with the tray icon starting at logon |

## Compatibility

- Windows 10 and 11 plus Windows Server 2012 to 2025, with x86-64, x86-32 and ARM64 installers
- Free edition works indefinitely; Pro adds the advanced automation and rules, one-time $39.95 lifetime licence
- Processor groups above 64 logical processors need Group Extender, available in Pro
- Windows 11 Efficiency Mode control depends on the Windows build and the process class
- Installer is code-signed by Bitsum; multiple interface languages (16 shipped)

## FAQ

<details>
<summary>Is Process Lasso free?</summary>

There is a free edition you can run indefinitely with ProBalance and the core process tools. The Pro licence costs $39.95 once and adds the advanced automation: CPU Limiter, Instance Balancer, watchdog rules, group extender and more rule types. This repository is an independent package and does not host the Bitsum installer.

</details>

<details>
<summary>What version is current in 2026?</summary>

Stable is 19.2.0.40, released 6 December 2026, in 4.1 MB on x86-64. A 19.3 beta series (19.3.0.53 from 25 December 2026) adds a Resource Limiter and Job Objects support.

</details>

<details>
<summary>How is this different from Task Manager?</summary>

Task Manager shows you a busy process after the machine has already slowed down. Process Lasso reacts in real time by lowering the priority of the offender and restoring it afterwards, and it keeps rules so a program always starts with the affinity, priority and power plan you picked.

</details>

<details>
<summary>Will it help on a gaming PC?</summary>

Yes, mainly by stopping background tasks from stealing cycles and by pinning a game to chosen cores or CCDs. On high-core-count CPUs, Group Extender matters for games and launchers that are not aware of processor groups.

</details>

<details>
<summary>Does it need to run as administrator?</summary>

Some rules touch processes owned by other users or switch power plans, which needs elevated rights. Running the tray app as administrator with a scheduled task at logon is the usual setup.

</details>

<details>
<summary>Where can I download Process Lasso 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the Process Lasso 2026 19.2.0.40 offline installer guide for Windows 10/11 (x64) with system requirements, screenshots and FAQ. Keywords: process lasso 2026 free download, process lasso 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package is assembled by independent maintainers; Bitsum LLC did not publish or endorse it. Process Lasso and ProBalance are trademarks of Bitsum LLC. Provided as is, no warranty.

<p align="center">
  <a href="https://software-expert.cc/download_process-lasso-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


*Search tags: process lasso 2026 · process lasso 2026 free download · process lasso 2026 full version · process lasso 2026 offline installer · process lasso 2026 windows 11 · process lasso 2026 windows 10 · process lasso 2026 setup · process lasso 2026 x64*

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the BSD-3-Clause license. Copyright (c) 2026 Hannah Weiss. The full text sits in the LICENSE file at the repository root. It covers the files in this build and does not change any rights in the upstream software.
