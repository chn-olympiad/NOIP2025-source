#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct node
{
	int parent = 0;
	vector<int> childs;
	
//	int deepth = 0;
//	int height;	// root = this
	
	int weight = 0;
};

const int QUERY_COUNT_MAX = 5;
const int NODE_COUNT_MAX = 8000 + 1;
const int HEIGHT_LIMIT_MAX = NODE_COUNT_MAX - 1;

int node_count;
node tree[NODE_COUNT_MAX];

int height_limit;

void build_tree()
{
	for (int i = 1; i <= node_count; i ++)
	{
		tree[i] = node();
	}
	
	// connect by parent
	for (int child = 2; child <= node_count; child ++)
	{
		int parent;
		scanf("%d", &parent);
		
		// connect
		tree[child].parent = parent;
		tree[parent].childs.push_back(child);
		
//		// update deepth
//		tree[child].deepth = tree[parent].deepth + 1;
//		
//		// update parent height
//		int current = parent;
//		while (current)
//		{
//			if (tree[current].height >= tree[child].deepth)
//			{
//				break;
//			}
//			
//			tree[current].height = tree[child].deepth;
//			
//			current = tree[current].parent;
//		}
	}
}

void print(int root = 1)
{
	printf("node %d weight %d\n", root, tree[root].weight);
	
	for (int i : tree[root].childs)
	{
		print(i);
	}
}

void set_value(int target = 1)
{
	// dfs first
	for (int i : tree[target].childs)
	{
		set_value(i);
	}
	
	// find same height, when leaf
	if (target)
	{
		int parent = tree[target].parent;
		
		for (int i : tree[parent].childs)
		{
			if (i == target)
			{
				break;
			}
			
			if (!tree[i].childs.empty())
			{
				// continue;
			}
			
			tree[target].weight = max(tree[i].weight + 1, tree[target].weight);
		}
	}
	
	// find childs
	for (int i : tree[target].childs)
	{
		tree[target].weight = max(tree[i].weight + 1, tree[target].weight);
	}
}

vector<int> unite(vector<int> a, vector<int> b)
{
	vector<int> result(a);
	for (int i : b)
	{
		if (find(result.begin(), result.end(), i) == result.end())
		{
			result.push_back(i);
		}
	}
	
	sort(result.begin(), result.end());
	
	return result;
}

int find_value(vector<int> current)
{
	int last = 0;
	for (int i : current)
	{
		if (last != i)
		{
			return last;
		}
		
		last ++;
	}
	
	return last;
}

pair<vector<int>, int> get_value(int target)
{	
	vector<int> result = {tree[target].weight};
	
	if (tree[target].childs.empty())
	{
		return make_pair(result, (int)(!(bool)tree[target].weight));
	}
	
	int value = 0;
	for (int i : tree[target].childs)
	{
		pair<vector<int>, int> current = get_value(i);
		result = unite(result, current.first);
		
		value += current.second;
	}
	
	return make_pair(result, value + find_value(result));
}
void solve()
{
	// readin line 1
	scanf("%d %d", &node_count, &height_limit);
	build_tree();
	set_value();
	
	// print();
	
//	int result = 0;
//	for (int i = 1; i <= node_count; i ++)
//	{
//		//int current = get_value(i);
//		// printf("node %d value %d\n", i, current);
//		//result += current;
//	}
	
	pair<vector<int>, int> result = get_value(1);
	printf("%d\n", result.second);
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	int query_count;
	scanf("%d", &query_count);
	
	while (query_count --)
	{
		solve();
	}
}
