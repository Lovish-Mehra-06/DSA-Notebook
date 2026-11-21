# LeetCode SQL 50

Study plan: [SQL 50 - Study Plan - LeetCode](https://leetcode.com/studyplan/top-sql-50/)

---

## SELECT

### Q1: 1757. Recyclable and Low Fat Products

```sql
SELECT product_id
FROM Products
WHERE low_fats = 'Y'
  AND recyclable = 'Y';
```

```python
import pandas as pd

def find_products(products: pd.DataFrame) -> pd.DataFrame:
    df = products[(products['low_fats'] == 'Y') & (products['recyclable'] == 'Y')]

    df = df[['product_id']]

    return df
```

### Q2: 584. Find Customer Referee

```sql
SELECT name
FROM Customer
WHERE referee_id != 2
   OR referee_id IS NULL;

-- or
SELECT name
FROM Customer
WHERE referee_id <> 2
   OR referee_id IS NULL;
```

> Make sure to add `referee_id IS NULL`, as `= "NULL"` will not work.

```python
import pandas as pd

def find_customer_referee(customer: pd.DataFrame) -> pd.DataFrame:
    # Filter the DataFrame based on the conditions
    filtered_customers = customer[
        (customer['referee_id'].isnull()) | (customer['referee_id'] != 2)
    ]

    # Select only the 'name' column
    result = filtered_customers[['name']]

    return result
```

### Q3: 595. Big Countries

```sql
SELECT name, population, area
FROM World
WHERE area >= 3000000
   OR population >= 25000000;
```

```python

```

### Q4: 1148. Article Views I

```sql
-- TODO
```

```python
# TODO
```

### Q5: 1683. Invalid Tweets

```sql
-- TODO
```

```python
# TODO
```

---

## Basic Joins

### Q6: 1378. Replace Employee ID With The Unique Identifier

```sql
-- TODO
```

```python
# TODO
```

### Q7: 1068. Product Sales Analysis I

```sql
-- TODO
```

```python
# TODO
```

### Q8: 1581. Customer Who Visited but Did Not Make Any Transactions

```sql
-- TODO
```

```python
# TODO
```

### Q9: 197. Rising Temperature

```sql
-- TODO
```

```python
# TODO
```

### Q10: 1661. Average Time of Process per Machine

```sql
-- TODO
```

```python
# TODO
```

### Q11: 577. Employee Bonus

```sql
-- TODO
```

```python
# TODO
```

### Q12: 1280. Students and Examinations

```sql
-- TODO
```

```python
# TODO
```

### Q13: 570. Managers with at Least 5 Direct Reports

```sql
-- TODO
```

```python
# TODO
```

### Q14: 1934. Confirmation Rate

```sql
-- TODO
```

```python
# TODO
```

---

## Basic Aggregate Functions

### Q15: 620. Not Boring Movies

```sql
-- TODO
```

```python
# TODO
```

### Q16: 1251. Average Selling Price

```sql
-- TODO
```

```python
# TODO
```

### Q17: 1075. Project Employees I

```sql
-- TODO
```

```python
# TODO
```

### Q18: 1633. Percentage of Users Attended a Contest

```sql
-- TODO
```

```python
# TODO
```

### Q19: 1211. Queries Quality and Percentage

```sql
-- TODO
```

```python
# TODO
```

### Q20: 1193. Monthly Transactions I

```sql
-- TODO
```

```python
# TODO
```

### Q21: 1174. Immediate Food Delivery II

```sql
-- TODO
```

```python
# TODO
```

### Q22: 550. Game Play Analysis IV

```sql
-- TODO
```

```python
# TODO
```

---

## Sorting and Grouping

### Q23: 2356. Number of Unique Subjects Taught by Each Teacher

```sql
-- TODO
```

```python
# TODO
```

### Q24: 1141. User Activity for the Past 30 Days I

```sql
-- TODO
```

```python
# TODO
```

### Q25: 1070. Product Sales Analysis III

```sql
-- TODO
```

```python
# TODO
```

### Q26: 596. Classes With at Least 5 Students

```sql
-- TODO
```

```python
# TODO
```

### Q27: 1729. Find Followers Count

```sql
-- TODO
```

```python
# TODO
```

### Q28: 619. Biggest Single Number

```sql
-- TODO
```

```python
# TODO
```

### Q29: 1045. Customers Who Bought All Products

```sql
-- TODO
```

```python
# TODO
```

---

## Advanced SELECT and Joins

### Q30: 1731. The Number of Employees Which Report to Each Employee

```sql
-- TODO
```

```python
# TODO
```

### Q31: 1789. Primary Department for Each Employee

```sql
-- TODO
```

```python
# TODO
```

### Q32: 610. Triangle Judgement

```sql
-- TODO
```

```python
# TODO
```

### Q33: 180. Consecutive Numbers

```sql
-- TODO
```

```python
# TODO
```

### Q34: 1164. Product Price at a Given Date

```sql
-- TODO
```

```python
# TODO
```

### Q35: 1204. Last Person to Fit in the Bus

```sql
-- TODO
```

```python
# TODO
```

### Q36: 1907. Count Salary Categories

```sql
-- TODO
```

```python
# TODO
```

---

## Subqueries

### Q37: 1978. Employees Whose Manager Left the Company

```sql
-- TODO
```

```python
# TODO
```

### Q38: 626. Exchange Seats

```sql
-- TODO
```

```python
# TODO
```

### Q39: 1341. Movie Rating

```sql
-- TODO
```

```python
# TODO
```

### Q40: 1321. Restaurant Growth

```sql
-- TODO
```

```python
# TODO
```

### Q41: 602. Friend Requests II: Who Has the Most Friends

```sql
-- TODO
```

```python
# TODO
```

### Q42: 585. Investments in 2016

```sql
-- TODO
```

```python
# TODO
```

### Q43: 185. Department Top Three Salaries (Hard)

```sql
-- TODO
```

```python
# TODO
```

---

## Advanced String Functions / Regex / Clause

### Q44: 1667. Fix Names in a Table

```sql
-- TODO
```

```python
# TODO
```

### Q45: 1527. Patients With a Condition

```sql
-- TODO
```

```python
# TODO
```

### Q46: 196. Delete Duplicate Emails

```sql
-- TODO
```

```python
# TODO
```

### Q47: 176. Second Highest Salary

```sql
-- TODO
```

```python
# TODO
```

### Q48: 1484. Group Sold Products By The Date

```sql
-- TODO
```

```python
# TODO
```

### Q49: 1327. List the Products Ordered in a Period

```sql
-- TODO
```

```python
# TODO
```

### Q50: 1517. Find Users With Valid E-Mails

```sql
-- TODO
```

```python
# TODO
```
