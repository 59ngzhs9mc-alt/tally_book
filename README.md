# tally_book — 终端记账本

用 C 语言编写的命令行记账工具，数据保存在本地文件中。

## 当前状态

🚧 开发中：正在搭建项目结构。

## 计划功能

- [ ] 添加一笔支出
- [ ] 按月份/分类查看
- [ ] 月度分类汇总
- [ ] CSV 导入导出
- [ ] 数据自动保存与加载

## 构建

需要 gcc 和 GNU Make。Windows 下使用 MinGW 时，make 命令为 `mingw32-make`。

```powershell
mingw32-make
.\tally_book.exe
mingw32-make clean
```
