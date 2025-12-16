#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=998244353,N=5005;
//inline int read(){
//	int res=0,fl=1;
//	char ch=getchar();
//	while(ch<'0'||ch>'9'){
//		if(ch=='-')fl=-1;
//		ch=getchar();
//	}
//	while(ch>='0'&&ch<='9'){
//		res=(res<<1)+(res<<3)+(ch^48);
//		ch=getchar();
//	}
//	return res*fl;
//}
//inline write(int x){
//	if(x<0){
//		putchar('-');
//		x=-x;
//	}
//	if(x>=10){
//		write(x/10);
//	}
//	putchar(x%10+'0');//¼ÇµÃ»»ÐÐ
//}
int n,m,a[N];
ll ksm(ll x,int p){
	if(p==0)return 1;
	if(p==1)return x;
	ll res=1;
	while(p){
		if(p&1){
			res*=x;res%=mod;
		}
		x*=x; x%=mod;
		p>>=1;
//		cout<<p<<endl;
	}
	return res;
}
int find(int x){
	int l=1,r=n,ans=0;
	while(l<=r){
		int mid=l+r>>1;
		if(a[mid]<x){
			l=mid+1;
			ans=mid;
		}
		else r=mid-1;
	}
	return ans;
}
struct node{
	int y,cc,w;
	double bz;
}z[N];
int w[N];
bool cmp(node aa,node bb){
	if(aa.bz==bb.bz){
		return aa.y>bb.y;
	}
	return aa.bz>bb.bz;
}
ll ans,ma;
void dfs(int num){
	if(num==n){
		for(int i=1;i<=n;i++){
			z[i].bz=a[i]/w[i];
			z[i].y=a[i]; z[i].w=w[i];
//			z[i].c=i;
		}
		sort(z+1,z+n+1,cmp);
		int mm=m;
		for(int i=1;i<=n;i++){
			if(mm>=z[i].w){
				mm-=z[i].w;
				ans+=z[i].y;
			}
		}
		if(ans==ma){
			num++;
		}
		else if(ans>ma){
			num=1;
			ma=ans;
		}
		return ;
	}
	w[num+1]=1;
	dfs(num+1);
	w[num+1]=2;
	dfs(num+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	int T,id;
	cin>>id>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ll sum=ksm(2,n);
		if(id==18){
			cout<<sum<<endl;
			continue;
		}
		if(id<=5){
			w[1]=1;
			dfs(1);
			w[1]=2;
			dfs(1);
			continue;	
		}
		sort(a+1,a+n+1);
		ll ans=0;
		for(int i=1;i<n;i++){
			int zz=0;
			for(int j=1;j<i;j++){
				if(a[i]+a[j]>=a[n]){
					zz++;
				}
			}
			ans+=(n-zz-2>0?(ksm(2,zz)-1)*ksm(2,n-zz-2):0);
		}
		cout<<ans<<endl;
	}
	
	return 0;
}
/*
7 1
3 2
1 2 5
*/ 

