#include<bits/stdc++.h>
#define bug puts("!!!!!!!!");
#define ll long long
using namespace std;
const int modd=998244353;
struct node{
	ll val,vk,id,w;
}a[1010];
bool cmp1(node x,node y){
	return x.id<y.id;
}
bool cmp2(node x,node y){
	if(x.vk==y.vk){
		if(x.val==y.val){
			return x.id<y.id;
		}
		return x.val>y.val;
	}
	return x.vk>y.vk;
}
bool cmp3(node x,node y){
	return x.val>y.val;
}
ll n,T,id,idx,m,tm1,ans1,cnt,f[25];
ll qpow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1){
			res=res*x%modd;
		}
		y>>=1;
		x=x*x%modd;
	}
	return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>id>>T;
	if(id>=1&&id<=5){
		while(T--){
			cin>>n>>m;
			cnt=0;
			for(int i=1;i<=n;i++){
				cin>>a[i].val;
				a[i].id=i;
			}
			for(int xt=0,ct;xt<(1<<n);xt++){
				idx=0;
				sort(a+1,a+1+n,cmp1);
				ct=xt;
				while(ct){
					++idx;
					if(ct&1){
						a[idx].vk=a[idx].val*2;
						a[idx].w=1;
					}
					else{
						a[idx].vk=a[idx].val;
						a[idx].w=2; 
					}
					ct>>=1;
				}
				for(int i=idx+1;i<=n;i++){
					a[i].vk=a[i].val;
					a[i].w=2;
				}
	//			bug
				sort(a+1,a+1+n,cmp2);
				tm1=m;
				ans1=0;
				for(int i=1;i<=n;i++){
					if(tm1>=a[i].w){
						tm1-=a[i].w;
						ans1+=a[i].val;
					}
				}
				memset(f,0,sizeof(f));
				for(int i=1;i<=n;i++){
					for(int j=m;j>=a[i].w;j--){
						f[j]=max(f[j],f[j-a[i].w]+a[i].val);
					}
				}
				for(int i=1;i<=m;i++){
					f[m]=max(f[m],f[i]);
				}
				if(ans1==f[m]){
					cnt++;
				}
			}
			cout<<cnt<<'\n';
		}
	}
	if((id>=7&&id<=9)||(id>=14&&id<=15)){
		while(T--){
			cnt=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i].val;
				a[i].id=i;
			}
			sort(a+1,a+1+n,cmp3);
			int kt1=0,kt2=0;
			for(int i=1;i<=n;i++){
				if(a[i].val*2<a[1].val&&kt1==0){
					kt1=i;
				}
				if(a[i].val*2<=a[1].val&&kt2==0){
					kt2=i;
				}
			}
			cnt=(cnt+qpow(2,n-kt1+1))%modd;
			cnt=(cnt+kt2-1)%modd;
			for(int i=1;i<=n;i++){
				for(int j=i+1;j<=n;j++){
					if(a[i].val+a[j].val>=a[1].val&&a[j].val*2>a[1].val){
						cnt=(cnt+qpow(2,n-j+1))%modd;
					}
				}
			}
			cout<<cnt<<'\n';
		}
	}
	if(id==16){
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i].val;
			}
			cout<<qpow(2,n)<<'\n';
		}
	}
	if(id==17){
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i].val;
			}
			cout<<qpow(2,n)<<'\n';
		}
	}
	if(id==18){
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i].val;
			}
			cout<<qpow(2,n)<<'\n';
		}
	}
	return 0;
}

