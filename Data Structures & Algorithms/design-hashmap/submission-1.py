from collections import deque

class MyHashMap:

    def __init__(self):
        self.buckets = [[] for _ in range(10)]

    def put(self, key: int, value: int) -> None:
        bucket = self.buckets[key % len(self.buckets)]
        for i, item in enumerate(bucket):
            if item[0] == key:
                bucket[i] = (key, value)
                return
        bucket.append((key, value))

    def get(self, key: int) -> int:
        bucket = self.buckets[key%len(self.buckets)]
        for item in bucket:
            if item[0] == key:
                return item[1]

        return -1

    def remove(self, key: int) -> None:
        bucket = self.buckets[key%len(self.buckets)]
        for i, item in enumerate(bucket):
            if item[0] == key:
                del bucket[i]
        print(self.buckets)

# Your MyHashMap object will be instantiated and called as such:
# obj = MyHashMap()
# obj.put(key,value)
# param_2 = obj.get(key)
# obj.remove(key)