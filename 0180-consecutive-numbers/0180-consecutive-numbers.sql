# Write your MySQL query statement below
SELECT DISTINCT(l1.num) as ConsecutiveNums
FROM Logs l1
JOIN Logs l2
Join Logs l3
on l1.id=l2.id-1
AND l2.id=l3.id-1
WHERE l1.num=l2.num 
AND l2.num=l3.num