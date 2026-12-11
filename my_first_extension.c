#include "postgres.h"
#include "fmgr.h"

PG_MODULE_MAGIC;

PG_FUNCTION_INFO_V1(my_get_two);
PG_FUNCTION_INFO_V1(warn_me);
PG_FUNCTION_INFO_V1(my_factorial);

Datum my_get_two(PG_FUNCTION_ARGS){
    PG_RETURN_INT32(2);
}

Datum warn_me(PG_FUNCTION_ARGS)
{
    int32 n = PG_GETARG_INT32(0);
    elog(WARNING, "Warn: %i", n);
    PG_RETURN_INT32(n);
}

Datum
my_factorial(PG_FUNCTION_ARGS)
{
    int32 res, n = PG_GETARG_INT32(0);
    Datum d;

    if (n < 0)
        elog(ERROR, "Так нельзя!");
    if (n == 0)
        PG_RETURN_INT32(1);

    d = DirectFunctionCall1(my_factorial, Int32GetDatum(n - 1));
    res = DatumGetInt32(d) * n;
    PG_RETURN_INT32(res);
}


