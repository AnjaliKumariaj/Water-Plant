<img width="1536" height="1024" alt="Watering Plant" src="https://github.com/user-attachments/assets/34d291c0-5d97-42fc-8627-aba39238c713" />
<img width="1536" height="1024" alt="Watering Plant" src="https://github.com/user-attachments/assets/46b41046-e001-4cb4-80e7-6690189aff24" />
<img width="1536" height="1024" alt="Watering Plant" src="https://github.com/user-attachments/assets/18ea0414-3238-4e91-ab37-d84affccf04c" />
This problem uses the Two Pointer approach along with simulation.

Alice starts watering plants from the left side, while Bob starts from the right side. Both have their own watering cans with fixed capacities. Whenever they do not have enough water to water the current plant, they must refill before watering it.

We maintain:

One pointer i for Alice
One pointer j for Bob
Remaining water in both cans
Total refill count
Key Observations
Alice moves from left → right.
Bob moves from right → left.
If remaining water is less than the plant requirement, refill is needed.
When both reach the same plant:
The person with more remaining water waters it.
If both have equal water, Alice gets priority.

The process continues until all plants are watered.

Approach
Initialize two pointers:
i = 0
j = n - 1
Track current water for Alice and Bob.
For every step:
Check if refill is required.
Water the plant.
Move pointers.
Handle the middle plant separately when i == j.
Complexity
Time Complexity: O(n)



# Intuition

Alice starts watering plants from the left side while Bob starts from the right side.

Both have separate watering cans with fixed capacities.

- If they do not have enough water for the current plant:
  - they refill first
  - then water the plant

We use the **Two Pointer** technique:
- `i` → Alice pointer
- `j` → Bob pointer

Both move toward the center while tracking:
- remaining water
- total refills

When both reach the same plant:
- the person with more water waters it
- if equal, Alice waters it

---

## Visualization

```txt
Plants = [2, 2, 3, 3]

Index      0    1    2    3

Alice -->                     <-- Bob
```


plants = [2,2,3,3]
capacityA = 5
capacityB = 5
```

| Step | Alice Water | Bob Water | Action | Refills |
|------|------|------|------|------|
| Start | 5 | 5 | Initial State | 0 |
| Water Plant 0 & 3 | 3 | 2 | No refill needed | 0 |
| Water Plant 1 | 1 | 2 | Alice waters plant 1 | 0 |
| Bob needs refill for plant 2 | 1 | 5 → 2 | Bob refills | 1 |


<img width="1536" height="1024" alt="Watering Plant" src="https://github.com/user-attachments/assets/c700cc03-4e44-4c1e-9073-2c215297cde1" />

