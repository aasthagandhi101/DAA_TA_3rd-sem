------------------
===========================
Q1. Detecting Negative Weight Cycle
============================

Problem Statement
The Bellman-Ford algorithm is used to find the shortest paths from a single source to all other
vertices in a weighted graph, even if edges have negative weights.
However, if a graph contains a negative weight cycle (a cycle whose total edge weights sum
to less than 0), then the concept of shortest paths breaks down, since the cost can be
decreased indefinitely by looping through that cycle.
In this problem, you are asked to:
1. Apply the Bellman-Ford algorithm to detect if a negative cycle exists.
2. If a cycle is found, reconstruct and output the cycle (sequence of vertices).
3. Otherwise, state that no negative cycle exists.


WORKING
The code works by:

Initializing distances and parents.
Relaxing all edges n-1 times.
Checking one more time — if any distance can still decrease, a negative cycle exists.
Using the parent array to reconstruct and print the cycle.
If no cycle exists, it prints "No negative cycle".


Q)Why this is important
 Detecting negative cycles is crucial in routing algorithms, financial arbitrage
detection, and simulation models.
 Bellman-Ford is one of the few algorithms that can handle graphs with negative
edges, unlike Dijkstra.


COMPLEXITY

Time complexity: O(n⋅m)
Space complexity: O(n)

____________________________________________________________________________________________________________________________________________________________

Q2. Shortest Path in Currency Exchange Graph
(Arbitrage Detection)

Problem in Easy Words
 Imagine you are trading currencies like USD, EUR, GBP.
 Normally, if you convert money around and come back to the same currency, you
should end up with the same amount (or less, because of fees).
 But sometimes, due to differences in exchange rates, you can end up with more
money than you started.
 This is called an arbitrage opportunity.
The task:
 Represent the exchange market as a graph.
 Use the Bellman–Ford algorithm to detect whether such a profit-making cycle
exists.


Working
Currencies are nodes, exchange rates are edges.
Use -log(rate) to convert multiplication into addition.
Run Bellman–Ford for n-1 iterations.
Check one more time for a negative cycle — if found, backtrack using parent to print the arbitrage cycle.
If no cycle exists, print "No arbitrage opportunity".


Why This is Important
Detecting arbitrage cycles is useful in financial markets and currency trading.
Bellman–Ford helps find profit opportunities by detecting negative cycles.


Complexity
Time Complexity: O(n²)
Space Complexity: O(n²)

____________________________________________________________________________________________________________________________________________________________


Q3. Optimizing Data Packet Routing in a Network

Problem in Easy Words
 Think of a computer network as a graph:
o Routers are nodes (vertices).
o Links (cables/wireless connections) are directed edges with a weight = time
delay (in milliseconds).

 We want to find the fastest way (minimum delay) to send a data packet from one
router (source) to all others.
 The Bellman–Ford algorithm can do this, even if some links have negative weights
(which can represent things like special accelerations or priority adjustments).
 But Bellman–Ford can be slow if the network is large.
o If the graph is sparse (few connections), it’s better to use an adjacency list.
o If the graph is dense (almost every router connected to every other), an
adjacency matrix may be better.

The problem asks you to:
1. Use Bellman–Ford to compute the shortest time from a source router to all others.
2. Compare the performance of adjacency list vs adjacency matrix implementations.
3. Explain which one is faster in which kind of network.


WORKING

The code works by:
Representing the network as a list of edges (or adjacency structure).
Initializing the distance array with infinity for all routers except the source.
Relaxing all edges n-1 times to update shortest delays.
After relaxation, distances represent the minimum delay from the source.
Printing the shortest delay from the source to each router.
Adding a note about adjacency list vs matrix performance.


✅ Why this question is useful:
 Students learn real-world application of Bellman–Ford (network routing).
 They understand optimization depending on graph structure.
 It combines theory + implementation + performance analysis.


COMPLEXITY

Time complexity: O(n⋅m) 
Space complexity: O(n + m)
--------------------------------
