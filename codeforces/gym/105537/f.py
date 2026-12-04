# 105537F - False Alarm
# https://codeforces.com/gym/105537/problem/F
# Accepted: https://codeforces.com/gym/105537/submission/338252046

n = int(input())

answer = 3

MIN_VALUE = 7 * 60
MAX_VALUE = 9 * 60

cost = dict()
for i in range(n):
    hour, minutes = input().split(":")
    hour = int(hour)
    minutes = int(minutes)
    cost[hour *60 + minutes] = 0

for time in range(7*60, 9*60):
    for deltaX in range(1,11):
        for deltaY in range(1,11):
            if deltaY + deltaX > 10:
                continue

            if time - deltaX < MIN_VALUE or time + deltaY > MAX_VALUE:
                continue

            answer = min(answer, cost.get(time-deltaX, 1) + cost.get(time, 1) + cost.get(time+deltaY, 1))

print(answer)
