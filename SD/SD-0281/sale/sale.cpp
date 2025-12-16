#include<bits/stdc++.h>
using namespace std;
int n,m,s[1005]; 
struct node{
	int val,num;
}a[1005];
bool cmp(node x,node y){
	return x.val<y.val;
}
const int mod=998244353;
map<int,int>mp;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		if(c==18){
		memset(s,0,sizeof(s));
			int cha=abs(m-n);
			long long cnt=1;
			s[0]=1;
			for(int i=n;i>=n-cha+1;i--){
				s[n-i+1]=i*s[n-i]%mod;
				cnt=(cnt+s[n-i+1])%mod;
			}
			cout<<cnt<<"\n";
		}
		else if(c==16){
			for(int i=1;i<=n;i++)cin>>a[i].val,a[i].num=i;
			sort(a+1,a+n+1,cmp);
			int cha=0;
			for(int i=n;i>=1;i--){
				if(a[i].val/2<a[1].val||(a[i].val/2==a[1].val&&a[i].num>a[1].num)){
					cha=i;
					break;
				}
			}
			long long cnt=1;
				s[0]=1;
				for(int i=n;i>=n-cha+1;i--){
					s[n-i+1]=i*s[n-i]%mod;
					cnt=(cnt+s[n-i+1])%mod;
				}
				cout<<cnt<<"\n";
		}
		else if(c==7||c==8||c==9){
			memset(s,0,sizeof(s));
			mp.clear();
			int maxn=0;
			for(int i=1;i<=n;i++){
				cin>>s[i];
				mp[s[i]]++;
				maxn=max(maxn,s[i]);
			}
				memset(s,0,sizeof(s));
				long long cnt=1;
				s[0]=1;
				for(int i=n;i>=n-2;i--){
					s[n-i+1]=i*s[n-i]%mod;
					cnt=(cnt+s[n-i+1])%mod;
				}
				cout<<cnt<<"\n";
		}
	}
	return 0;
}
/*
haha¼ÆÊý¡£ 
12:01
by:lain_yc
*/ 
