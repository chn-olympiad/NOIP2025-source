#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
using namespace std;
//t3
int n,m;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		cout<<n*m-1;
	}
	fclose(stdin);fclose(stdout);
	return 0;
}
