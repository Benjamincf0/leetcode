import heapq

class Solution:
    def getOrder(self, tasks: List[List[int]]) -> List[int]:
        for i in range(len(tasks)):
            tasks[i].append(i)           

        tasks.sort(reverse=True) # [enqueueTimei, processingTimei, id]

        minHeap = [] # [processingTimei, id]

        res = []

        cur_time = tasks[-1][0]

        while tasks or minHeap:
            while tasks and tasks[-1][0] <= cur_time: # enqueueTimei <= cur_time
                heapq.heappush(minHeap, tasks.pop()[1:]) # strip enqueueTimei

            if not minHeap and tasks:
                cur_time = tasks[-1][0]
                continue

            cur_task = heapq.heappop(minHeap) # process task
            res.append(cur_task[-1]) # add id of cur task
            cur_time += cur_task[0]

        return res