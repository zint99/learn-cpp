#!/usr/bin/env bash
set -euo pipefail

script_dir="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
project_root="$(cd "${script_dir}/.." && pwd)"
build_dir="${project_root}/build/learn-cpp"

topic="${1:-}"

case "${topic}" in
  00-welcome)
    shift
    "${script_dir}/run-welcome.sh" "$@"
    ;;
  01-basics)
    cmake -S "${project_root}" -B "${build_dir}"
    cmake --build "${build_dir}" --target learn-cpp-basics
    "${build_dir}/01-basics/learn-cpp-basics"
    ;;
  *)
    echo "usage: ./scripts/run-topic.sh <topic>"
    echo
    echo "available topics:"
    echo "  00-welcome"
    echo "  01-basics"
    exit 1
    ;;
esac
