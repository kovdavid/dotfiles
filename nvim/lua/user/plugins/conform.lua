return {
  "stevearc/conform.nvim",
  opts = {
    formatters_by_ft = {
      -- c = { "clang-format" },
      -- cpp = { "clang-format" },
      javascript = { "oxfmt" },
      typescript = { "oxfmt" },
      javascriptreact = { "oxfmt" },
      typescriptreact = { "oxfmt" },
      html = { "oxfmt" },
      json = { "oxfmt" },
      astro = { "oxfmt" },
      markdown = { "oxfmt" },
      lua = { "stylua" },
      -- Use the "_" filetype to run formatters on filetypes that don't
      -- have other formatters configured.
      ["_"] = { "trim_whitespace" },
    },
  },
}
