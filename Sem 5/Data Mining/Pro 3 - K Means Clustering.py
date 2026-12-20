# Pro 3: K-Means Clustering
points = [(1, 2), (2, 1), (2, 3), (8, 8), (9, 8), (8, 9)]
centroids = [(1, 2), (8, 8)]
for _ in range(10):
    clusters = [[] for _ in centroids]
    for point in points:
        distances = [((point[0]-c[0])**2 + (point[1]-c[1])**2) for c in centroids]
        clusters[distances.index(min(distances))].append(point)
    new_centroids = []
    for cluster, old in zip(clusters, centroids):
        if cluster:
            new_centroids.append((sum(p[0] for p in cluster)/len(cluster),
                                  sum(p[1] for p in cluster)/len(cluster)))
        else:
            new_centroids.append(old)
    if new_centroids == centroids:
        break
    centroids = new_centroids
for i, cluster in enumerate(clusters, 1):
    print("Cluster", i, ":", cluster)
print("Centroids:", centroids)
