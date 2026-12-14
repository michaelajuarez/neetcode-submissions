class TimeMap:

    def __init__(self):
        self.store = {}

    def set(self, key: str, value: str, timestamp: int) -> None:
        if key not in self.store:
            self.store[key] = []
        self.store[key].append((timestamp, value))

    def get(self, key: str, timestamp: int) -> str:
        values = self.store.get(key, [])
        front = 0
        back = len(values) - 1
        result = ""

        while front <= back:
            mid = front + (back - front) // 2
            if self.store[key][mid][0] <= timestamp:
                result = self.store[key][mid][1]
                front = mid + 1
            else:
                back = mid - 1

        return result