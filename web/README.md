# 体育馆预约管理 Web 系统

这是基于原 Qt/C++ 体育馆预约系统功能思路开发的 Web 版本，使用 `HTML + CSS + JavaScript`、`Node.js + Express` 和 `MySQL`。

## 功能

- 用户登录、注册
- 普通用户预约场地、查看我的预约、取消预约
- 管理员查看全部预约、取消预约、查看用户、设置场地开放时间
- 公告发布与展示
- 今日 / 明日收入、退款、净收入统计

## 目录结构

```text
web/
  public/              前端页面、样式和浏览器 JS
  server/
    config/            MySQL 连接池
    controllers/       请求处理
    repositories/      SQL 查询封装
    routes/            API 路由
    services/          业务规则
  sql/init.sql         MySQL 建表和初始化数据
  .env.example         环境变量示例
  package.json         Node.js 项目配置
```

## 运行步骤

1. 安装依赖：

```bash
pnpm install
```

如果没有安装 pnpm，也可以使用 `npm install`。

2. 导入数据库：

```bash
mysql -u root -p < sql/init.sql
```

3. 复制环境变量文件：

```bash
copy .env.example .env
```

然后修改 `.env` 中的 MySQL 用户名和密码。

4. 启动项目：

```bash
npm start
```

5. 浏览器打开：

```text
http://localhost:3000
```

## 默认账号

- 管理员：`admin / 123456`
- 学生：`student1 / 123456`

登录时需要选择正确角色。

## GitHub 上传建议

项目已配置 `.gitignore`，不要上传 `.env`、`node_modules/`、日志文件和构建产物。推荐步骤：

```bash
git add web .gitignore
git commit -m "Add web sports venue booking system"
git remote add origin <你的 GitHub 仓库地址>
git push -u origin main
```

如果当前分支不是 `main`，先用 `git branch` 查看实际分支名。
