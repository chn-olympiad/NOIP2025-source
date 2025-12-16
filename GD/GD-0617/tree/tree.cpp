#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
long long T,n,m,t,f[N];
set<long long> s;
long long find(long long x){
	if(f[x]==x) return x;
	return f[x]=find(f[x]);
}
void setin(long long x){
	if(f[x]==x) 
	{
		s.insert(x);
		return;
	}
	s.insert(x);
	setin(f[x]);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)
			f[i]=i;
		for(int i=1;i<=n;i++)
		{
			cin>>t;
			long long nx=find(i),ny=find(t);
			f[nx]=ny;
		}
		for(int i=1;i<=n;i++)
		{
			s.clear();
			find(i);
			long long cnt=0;
			while(s.count(cnt)) 
				cnt++;
			cout<<cnt<<"\n";
		}
	}
	
	return 0;
}
