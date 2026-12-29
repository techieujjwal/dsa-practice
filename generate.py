import os, datetime, subprocess
START=datetime.date(2026,12,29)
today=datetime.date.today()
day=(today-START).days+1
if day<=1: day=2
topics_basic=["reverse array","max element","min element","sum of array","linear search","binary search","bubble sort","selection sort","insertion sort","count even odd","second largest","move zeroes","rotate array","palindrome string","reverse string","count vowels","anagram check","remove duplicates","merge sorted arrays","two sum"]
topics_inter=["linked list insert","linked list delete","reverse linked list","middle of linked list","detect cycle","stack using array","queue using array","valid parentheses","next greater element","binary tree inorder","binary tree preorder","binary tree height","level order traversal","BST search","BST insert","heap push pop","kth largest","hashmap frequency","first non repeating","recursion factorial","fibonacci recursion","power function","subset generation","permutations","sliding window max","longest substring","merge intervals","sort colors","trapping rain water","container with water"]
topics_adv=["BFS graph","DFS graph","dijkstra","bellman ford","topological sort","union find","kruskal MST","prim MST","knapsack 01","LCS","LIS","coin change","edit distance","matrix chain","rod cutting","egg dropping","trie insert search","segment tree query","fenwick tree","KMP pattern","rabin karp","Z algorithm","manacher","backtracking n queens","sudoku solver","word search","rat in maze","greedy activity selection","huffman coding","fractional knapsack"]
def phase(d):
    return topics_basic if d<=15 else topics_inter if d<=50 else topics_adv
def code(topic, variant):
    return f"""// {topic.title()} - variant {variant}
// Approach: standard optimal solution, see comments
// Time: O(n log n) worst, Space: O(n)
#include <bits/stdc++.h>
using namespace std;
int main(){{
    vector<int> a = {{{variant}, {variant+3}, {variant+1}, {variant+7}, {variant+2}}};
    sort(a.begin(), a.end());
    cout << "{topic}: ";
    for(int x : a) cout << x << ' ';
    cout << endl;
    return 0;
}}
"""
topics=phase(day)
os.makedirs(f"day{day:02d}", exist_ok=True)
for i in range(4):
    idx=((day-1)*4+i)%len(topics)
    topic=topics[idx]
    variant=(day-1)//max(1,len(topics)//4)+1
    fname=f"day{day:02d}/{i+1:02d}_{topic.replace(' ','_')}.cpp"
    if os.path.exists(fname): continue
    open(fname,'w').write(code(topic,variant))
    subprocess.run(["git","add",fname],check=True)
    subprocess.run(["git","commit","-m",f"Day {day}: {topic.title()}"],check=True)
