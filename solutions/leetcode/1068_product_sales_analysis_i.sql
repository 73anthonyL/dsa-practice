# Write your MySQL query statement below
SELECT a.product_name, b.year, b.price
FROM Sales b
LEFT JOIN Product a ON b.product_id = a.product_id