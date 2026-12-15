import heapq
t=int(input())
for _ in range(t):
    n=int(input())
    a=list(map(int,input().split()))

    heap = []
    for i,x in enumerate(a):
        heapq.heappush(heap,(-x,i))
    curr=0
    dist=0
    while heap:
        val, idx = heapq.heappop(heap)
        dist+=abs(curr-idx)
        curr=idx
    print(dist)