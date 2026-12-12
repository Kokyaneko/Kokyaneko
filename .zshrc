# ==============================================================================
# 1. 基本設定 (既存設定の維持と最適化)
# ==============================================================================
bindkey -v # Vim modeを有効化

# 日本語環境設定
export LANG=ja_JP.UTF-8
export LC_ALL=ja_JP.UTF-8

# 日本語入力設定
export GTK_IM_MODULE=fcitx
export QT_IM_MODULE=fcitx
export XMODIFIERS=@im=fcitx

# プラグインの読み込み (存在確認を行って安全にロード)
[[ -f /usr/share/zsh-autosuggestions/zsh-autosuggestions.zsh ]] && source /usr/share/zsh-autosuggestions/zsh-autosuggestions.zsh
[[ -f /usr/share/zsh-syntax-highlighting/zsh-syntax-highlighting.zsh ]] && source /usr/share/zsh-syntax-highlighting/zsh-syntax-highlighting.zsh

# デフォルトのテキストエディタの設定
export EDITOR=vim

# ディレクトリ移動履歴（cdr）の設定
autoload -Uz chpwd_recent_dirs cdr add-zsh-hook
add-zsh-hook chpwd chpwd_recent_dirs
zstyle ':chpwd:*' recent-dirs-max 20
zstyle ':chpwd:*' recent-dirs-default true

# .zsh_historyの基本設定 (履歴の共有や保存のポリシー)
HISTFILE=~/.zsh_history
HISTSIZE=10000
SAVEHIST=10000
setopt share_history        # 共有 + 即時追記を含む
setopt hist_ignore_dups
setopt hist_ignore_space

# ==============================================================================
# 2. パス・プロンプトの表示設定（色付き）
# ==============================================================================
autoload -Uz colors && colors

# プロンプトの構築関数
function set_custom_prompt() {
    PROMPT="%F{cyan}%n@%m%f:%F{yellow}[%~]%f$ "
}

# プロンプトを動的に更新するためのhook
add-zsh-hook precmd set_custom_prompt
set_custom_prompt
