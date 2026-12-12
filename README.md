# RAS Launcher - 恒星演化模拟器

> 基于 WebAssembly 的纯前端恒星结构与演化模拟器，让经典 Fortran 物理模型在现代浏览器中焕发新生。

## 简介

**RAS Launcher** 由 **SphereStudio** 开发，旨在为用户提供直观、快速的恒星演化计算体验。本项目将经典的 SSE (Stellar Structure and Evolution) 解析公式库（包含 Hurley 2000 与 Hurley 2100 模型）通过 `f2c` + `Clang (Emscripten)` 编译至 WebAssembly (Wasm)，实现了**完全在浏览器本地运行，无需任何后端服务器**的高效计算。

你只需打开网页，输入恒星的质量、金属丰度等参数，即可实时计算出该恒星从主序星到最终归宿的完整演化轨迹，并在赫罗图（HR Diagram）上直观呈现。此外，还支持将演化过程一键导出为 MP4 视频。

## 核心特性

- **纯前端计算**：基于 WebAssembly，吃满本地 CPU 性能，无需网络请求，数据绝对隐私。
- **双引擎驱动**：支持经典的 Hurley 2000 演化模型，以及包含更精细演化阶段（如蓝回环、热脉冲 AGB 等）的 Hurley 2100 模型。
- **可视化图表**：实时绘制赫罗图（HR Diagram），动态展示光度、温度、质量等参数随时间的变化。
- **视频导出**：内置视频编码器，可将恒星的演化过程直接导出为带数据面板的 MP4 格式视频，用于教学或展示。
- **双端适配**：完美适配桌面端和移动端，手机打开也能流畅操作。

## 快速开始

### 在线体验 (Web 端)
直接访问：[你的 GitHub Pages 链接，例如 https://LanYaris.github.io/ddr-rasl-wasm/](https://LanYaris.github.io/ddr-rasl-wasm/)

### 本地客户端下载
如果你需要脱离浏览器，在本地独立运行计算，请前往 [下载页面](https://LanYaris.github.io/ddr-rasl-wasm/download.html) 获取：
- 提供多种 UI 架构版本（Tkinter Legacy、PySide6、TTK 等）。
- 支持 Windows 10 及以上 x64 系统，解压即用，无需联网。

## 技术栈与致谢

- **前端 UI**：纯 HTML + CSS + JavaScript (原生)。
- **计算引擎**：SSE Fortran 77 源码。
- **工具链**：`f2c` 转换 C 代码，`Clang/Emscripten` 编译至 WebAssembly。
- **视频编码**：`mp4-muxer` 和 `WebCodecs API`。

**背景与致谢：**
SSE 模型由 Jarrod Hurley, Onno Pols 和 Christopher Tout 在 2000 年开发。相关论文发表于 MNRAS (2000, 315, 543)。
界面设计参考了伊利诺伊大学 Digital Demo Room 的视觉风格与参数设定。

## 开源协议

本项目的引擎部分采用 **MIT License** 开源。欢迎 Star、Fork 或提交 Issue！

---
*Created & Maintained by SphereStudio*