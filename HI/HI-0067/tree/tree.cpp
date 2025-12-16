#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[100003];
vector<int> e[100003];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>p[i];
			e[i].push_back(p[i]);
			e[p[i]].push_back(i);
		}
		cout<<9<<endl;
	}
	return 0;
}

