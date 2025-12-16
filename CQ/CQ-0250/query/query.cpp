#include<bits/stdc++.h>
using namespace std;
int n;
const int N=50001;
int a[N];
int qq;
int L,R;
int he;
long long tr[N*4];
long long q[N];
long long p;
void xg(int L,int R,int l,int r,int k,long long h){
	if(L<=l&&r<=R){
		tr[k]=max(tr[k],h);
		return ;
	}
	int mid=(l+r)/2;
	if(L<=mid){
		xg(L,R,l,mid,k*2,h);
	}
	if(R>mid){
		xg(L,R,mid+1,r,k*2+1,h);
	}
} 
long long maxx;
void find(int x,int l,int r,int k){
	maxx=max(maxx,tr[k]);
	if(l==r)return ;
	int mid=(l+r)/2;
	if(x<=mid){
		find(x,l,mid,k*2);
	}else find(x,mid+1,r,k*2+1);
}
unsigned long long ans;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		q[i]=q[i-1]+a[i];
	}
	cin>>qq;
	while(qq--){
		memset(tr,-0x3f,sizeof tr);
		p=tr[0];
		cin>>L>>R;
		for(int i=1;i<=n;i++){
			for(int l=L;l<=R;l++){
				if(i+l-1>n)break;
				xg(i,i+l-1,1,n,1,q[i+l-1]-q[i-1]);
			}
		}
		ans=0;
		for(int i=1;i<=n;i++){
			maxx=p;
			find(i,1,n,1);
			ans=ans^(i*maxx);
		}
		cout<<ans<<'\n';
	}
	return 0;
}

