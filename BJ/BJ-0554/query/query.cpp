#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int n,q;
long long val[N],sum[N];
long long st[N][20],lg[N];
void init(){
	for(int i=2;i<=n;i++) lg[i]=lg[i/2]+1;
	for(int i=1;i<=n;i++) st[i][0]=sum[i];
	for(int j=1;j<=19;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
}
long long query(int l,int r){
	if(l>r) return -1e18;
	int k=lg[r-l+1];
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>val[i];
		sum[i]=sum[i-1]+val[i];
	}
	init();
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			long long mx=-1e18;
			for(int j=min(n-L+1,i);j>=max(1,i-R+1);j--){
				mx=max(mx,query(max(j+L-1,i),min(j+R-1,n))-sum[j-1]);
			}
			unsigned long long tmp1=mx,tmp2=i;
			ans^=(tmp1*tmp2);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
//sayonara
//最终还是以这样不甘的结局结束了么。。。
//算了。希望bnds的学长们都能考的好一点吧。
//这个T4看着很锤子，xmz是不是会做。
//吐槽一句：出题人出复杂度不可能低于nq的数据结构题是何意味。
