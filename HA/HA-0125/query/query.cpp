#include <bits/stdc++.h>
using namespace std;
int n,q,a[50001],c[50001];
long long sum(int x){
	long long ans=0; 
	while (x>0){
		ans+=c[x];
		x-=x&(-x);
	}
	return ans;
}
void add(int x,long long pl){
	while (x<=n){
		c[x]+=pl;
		x+=x&(-x);
	}
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for (int i=1;i<=n;i++){
		int a;
		cin>>a;
		add(i,a);
	}
	cin>>q;
	for (int i=1;i<=q;i++){
		int l,r;
		unsigned long long ans=0,ls=0,ls1=0;
		cin>>l>>r;
		for (int j=1;j<=n;j++){
			for (int L=1;L<=n-l;L++){
				for (int R=L;R<=n;R++){
					if (R-L<l || R-L>r){
						continue;
					}
					ls1=sum(R)-sum(L);
					if (ls<ls1){
						ls=ls1;
					}
				}
			}
			ls*=j;
			ans=ans^ls;
		}
		cout<<ans<<endl;
	}
	return 0;
}
