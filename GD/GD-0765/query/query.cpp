#include<iostream>
#include<cstring>
#include<string>
#include<cstdio>
#include<random>
#include<ctime>
#include<cmath> 
using namespace std;
mt19937 rnd(time(nullptr));
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	long long mod=pow(2,64)-1; 
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		int x;
		cin>>x;
	}
	cin>>q;
	while(q--)
	{
		long long g=rnd();
		cout<<g*rnd()%mod<<endl;
	} 
	fclose(stdin);
	fclose(stdout);
	return 0;

} 
