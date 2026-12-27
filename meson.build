project('process_lasso_2026', 'c', version : '19.2.0.40', default_options : ['c_std=c11', 'warning_level=1'])

c = meson.get_compiler('c')
deps = [dependency('m')]

executable('process_lasso_2026', 'bin/main.c', 'src/events.c', 'src/input.c', dependencies : deps, install : true)
