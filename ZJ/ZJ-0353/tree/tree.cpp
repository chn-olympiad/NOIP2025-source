#include <iostream>
#include <vector>
using namespace std;

vector <int> Tree[9000];
int father[9000];
int sizelist[9000];
int anslist[9000];
int bestson[9000];
int selfgetlist[9000];
int n, m;

int sizedfs(int node)
{ 
	sizelist[node] = 1;
	for (int i = 0; i < Tree[node].size(); i++)
	{
		sizedfs(Tree[node][i]);
		sizelist[node] += sizelist[Tree[node][i]];
	}
	return sizelist[node];
}

int ansdfs(int node)
{
	int songet = 0, selfget = 1;
	bestson[node] = 0;
	for (int i = 0; i < Tree[node].size(); i++)
	{
		ansdfs(Tree[node][i]);
		if (selfgetlist[Tree[node][i]] > selfgetlist[bestson[node]])
		{
			bestson[node] = Tree[node][i];
		}
	}
	for (int i = 0; i < Tree[node].size(); i++)
	{
		if (Tree[node][i] == bestson[node])
		{
			songet += anslist[Tree[node][i]];
			selfget += selfgetlist[Tree[node][i]];
		}
		else
		{
			if (sizelist[Tree[node][i]] >= anslist[Tree[node][i]])
				selfget += sizelist[Tree[node][i]];
			else
				songet += anslist[Tree[node][i]];
		}
	}
	
	selfgetlist[node] = selfget;
	anslist[node] = songet + selfget;
	return 0;
}

int once()
{
	for (int i = 0; i < 9000; i++)
	{
		Tree[i].resize(0);
	}
	cin >> n >> m;
	for (int i = 2; i <= n; i++)
	{
		cin >> father[i];
		Tree[father[i]].push_back(i);
	}
	sizedfs(1);
	ansdfs(1);
	for (int i = 1; i <= n; i++)
	cout << anslist[i] << endl;
	return 0;
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	cin >> T;
	while (T--)
	{
		once();
	}
	return 0;
}
