# Write your MySQL query statement below
SELECT pu.product_name,s.year,s.price
FROM Sales s
left join Product pu
on s.product_id=pu.product_id