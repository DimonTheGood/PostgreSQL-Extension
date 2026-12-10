CREATE EXTENSION my_first_extension;
SELECT * FROM my_first_extension_table;
DROP EXTENSION my_first_extension;
CREATE EXTENSION my_first_extension;
SELECT my_two();
SELECT my_one();
DROP EXTENSION my_first_extension;
-- There should be no my_first_extension_table anymore
SELECT * FROM my_first_extension_table;
