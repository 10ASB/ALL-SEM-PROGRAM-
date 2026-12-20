# Pro 2: A* Search Algorithm
graph = {
    "A": [("B", 1), ("C", 3)],
    "B": [("D", 3), ("E", 1)],
    "C": [("F", 2)],
    "D": [], "E": [("F", 1)], "F": []
}
heuristic = {"A": 4, "B": 3, "C": 2, "D": 2, "E": 1, "F": 0}
def astar(start, goal):
    open_set = [(heuristic[start], 0, start, [start])]
    best = {start: 0}
    while open_set:
        open_set.sort(key=lambda x: x[0])
        _, cost, node, path = open_set.pop(0)
        if node == goal:
            return path, cost
        for nxt, weight in graph[node]:
            new_cost = cost + weight
            if new_cost < best.get(nxt, float("inf")):
                best[nxt] = new_cost
                open_set.append((new_cost + heuristic[nxt], new_cost, nxt, path + [nxt]))
    return None, float("inf")
print("Path and cost:", astar("A", "F"))
