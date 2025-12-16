#include<bits/stdc++.h>
typedef long long int ll;
using namespace std;
const int maxn=1e4+10;
int t,n,m,p[maxn],siz[maxn],q[maxn],num,sum,mx;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		num=sum=mx=0;
		for(int i=1;i<=n;i++)siz[i]=0;
		for(int i=2;i<=n;i++){
			cin>>p[i];
//			cout<<"---> "<<i<<"\n";
			siz[p[i]]++;
			if(p[i]==1)q[++num]=i;
		}
//		for(int i=1;i<=n;i++)cout<<siz[i]<<" ";
//		cout<<"\n";
		for(int i=1;i<=num;i++)sum+=(siz[q[i]]==0?1:siz[q[i]]+2);
		for(int i=1;i<=num;i++)if(siz[q[i]]>mx)mx=siz[q[i]];
		sum+=mx+2;
		cout<<sum<<"\n";
	}
	return 0;
}
/*
1
9 2
1 2 2 2 1 6 6 6

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
