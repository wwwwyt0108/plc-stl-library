# plc-stl-library

PLC原始程序仓库：用于集中管理不同厂商/不同项目的 STL/AWL 原始程序、接线表与说明文档。

## 目录

- `vendors/hexin/2.4mw/stl/` 2.4MW项目 STL 原始文件
- `vendors/hexin/2.4mw/wiring/` 接线映射
- `vendors/hexin/2.4mw/notes/` 项目说明与变更记录

## 使用方式

1. 在本仓库维护原始程序版本  
2. 将指定版本拷贝到 `cooling-sim-platform/projects/<new_project>/input/`  
3. 在主项目使用解析工具生成 `config.json` 并启动仿真

## 约束建议

- 本仓库只存“程序资产”，不放运行脚本  
- 每次导入新PLC项目时，保持 `stl/ + wiring/ + notes/` 三件套齐全  
- 通过标签或目录命名标识版本（例如日期或里程碑）
