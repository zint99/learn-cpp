#!/usr/bin/env bash
set -euo pipefail

script_dir="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
project_root="$(cd "${script_dir}/.." && pwd)"
build_dir="${project_root}/build/standalone"

name="${1:-World}"
if [[ $# -gt 0 ]]; then
  shift
fi

cmake -S "${project_root}/standalone" -B "${build_dir}"
cmake --build "${build_dir}"
"${build_dir}/learn-cpp" --name "${name}" --lang en "$@"
