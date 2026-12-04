EXTENSION = my_first_extension
DATA = my_first_extension--0.0.2.sql \
my_first_extension--0.0.1--0.0.2.sql
REGRESS = my_first_extension-main-test

PG_CONFIG ?= pg_config
PGXS := $(shell $(PG_CONFIG) --pgxs)
include $(PGXS)
