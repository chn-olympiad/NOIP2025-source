#include <bits/stdc++.h>

int tree[8000];
int n,m;

int bfs[8000];
int max[8000];
int lastbranch[8000];
int depth[8000];
bool istrue[8000];
std::stack<int> pointnext[8000];
std::stack<int> stack;


int findroot(int index)
{
	if(tree[index] == -1) return index;
	return findroot(tree[index]);
}

int numadd(int num)
{
	if(num == 0) return 0;
	return num + numadd(num - 1);
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.ans","w",stdout);
	memset(lastbranch,0,sizeof(lastbranch));
	memset(depth,0,sizeof(depth));
	memset(istrue,0,sizeof(istrue));
	memset(bfs,0,sizeof(bfs));
	memset(tree,-1,sizeof(tree));
	
	std::cin >> n >> m;
	for(int i = 2;i <= n;i++)
	{
		int father;
		std::cin >> father; 
		tree[i] = father;
		pointnext[father].push(i);
	}
	
	stack.push(1);
	while(!stack.empty())
	{
		int now = stack.top();
		if(pointnext[now].empty())
		{
			stack.pop();
			
			if(bfs[now] == 0) istrue[now] = true;
			
			if(tree[now] == -1) break;
			int last = tree[now];
			bfs[last] = std::max(bfs[now] + 1,bfs[last]);
			
			if(istrue[now] == true) istrue[last] = true;
			
			continue;
		}
		int next = pointnext[now].top();
		pointnext[now].pop();
		
		if(!pointnext[now].empty()) lastbranch[next] = now;
		else lastbranch[next] = lastbranch[now];
		stack.push(next);
		depth[next] = depth[now] + 1;
	}
	
	int ans = 0;
	
	for(int i = 1;i < n;i++)
	{
		if(istrue[i]) ans += bfs[i] + 1;
	}
	std::cout << ans;
} 
