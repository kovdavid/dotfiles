return {
  "nvim-tree/nvim-tree.lua",
  dependencies = { "nvim-mini/mini.icons" },
  opts = {
    actions = {
      open_file = {
        quit_on_open = true,
        resize_window = true,
      },
    },
    view = {
      adaptive_size = true,
    },
    sync_root_with_cwd = true,
    update_focused_file = {
      enable = true,
      update_root = true,
    },
  },
}
