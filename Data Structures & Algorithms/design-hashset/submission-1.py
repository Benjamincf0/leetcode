class MyHashSet:

    def __init__(self):
        self.buckets = [[] for _ in range(100)]

    def add(self, key: int) -> None:
        bucket = self.buckets[key%len(self.buckets)]
        if (key not in bucket):
            bucket.append(key)
        

    def remove(self, key: int) -> None:
        bucket = self.buckets[key%len(self.buckets)]
        if key in bucket:
            bucket.remove(key)

    def contains(self, key: int) -> bool:
        bucket = self.buckets[key%len(self.buckets)]
        return key in bucket

# Your MyHashSet object will be instantiated and called as such:
# obj = MyHashSet()
# obj.add(key)
# obj.remove(key)
# param_3 = obj.contains(key)