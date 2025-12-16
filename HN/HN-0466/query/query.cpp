#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;

struct node{
	int l,r;
}Q[N];

int n,q;
int a[N];
long long sum[N],t[N];

int qu[N],l,r;

void Solve(){
	for(int i=1;i<=n;i++)
		sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=q;i++){
		int x=Q[i].l;
		for(int j=1;j<=n;j++)
			t[j]=-0x3f3f3f3f3f3f3f3f;
		for(int x=Q[i].l;x<=Q[i].r;x++){
			l=1;r=0;
			for(int j=1;j<=n;j++){
				if(j+x-1<=n){
					while(l<=r&&sum[qu[r]+x-1]-sum[qu[r]-1]<sum[j+x-1]-sum[j-1])
						r--;
					qu[++r]=j;
				}
				while(l<=r&&qu[l]+x-1<j)l++;
				t[j]=max(t[j],sum[qu[l]+x-1]-sum[qu[l]-1]);
			}
		}
		unsigned long long ans=0;
		for(int j=1;j<=n;j++)
			ans^=(unsigned long long)(t[j]*j);
		cout<<ans<<'\n';
	}
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	cin>>q;
	for(int i=1;i<=q;i++)
		cin>>Q[i].l>>Q[i].r;
	Solve();
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/