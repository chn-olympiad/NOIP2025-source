#include<bits/stdc++.h>
using namespace std;
#define int long long
struct node{
	int p;
	int num,pos;
}price[200005];
int flag[200005],x[200005],y[200005];
bool cmp(node a,node b){
	return a.p<b.p;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	int cnt=1,m2=m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		price[cnt].p=x[i];
		price[cnt].num=1;
		price[cnt].pos=i;
		price[++cnt].p=(x[i]+y[i]+1)/2;
		price[cnt].num=2;
		price[cnt].pos=i;
		cnt++;
	}
	int ans=0,rec,ans2=0;
	sort(price+1,price+cnt,cmp);
	
	for(int i=1;i<cnt;i++){
		if(price[i].num==1){
			flag[price[i].pos]=1;
			if(m>=price[i].p){
				m-=price[i].p;
				ans++;
			}
		}
		else{
			/*if(flag[price[i].pos]==1){
				if(m>=y[price[i].pos]){
					m-=y[price[i].pos];
					ans++;
					flag[price[i].pos]=0;
				}
			}*/
			int hm=m/(x[price[i].pos]+y[price[i].pos]);
			ans=ans+hm*2;
			m-=hm*(x[price[i].pos]+y[price[i].pos]);
			rec=i;
			break;
		}
	}
	int tmp=0;
	for(int i=rec;i<=cnt;i++){
		if(m>=x[price[i].pos]&&flag[price[i].pos]!=1&&price[i].num==1){
			ans++;
			tmp=1;
			m-=x[i];
			break;
		}
	}
	if(tmp==0){
		if(m+price[rec-1].p>=x[price[rec].pos]+y[price[rec].pos]) ans++;
	}
	/*if(n<=1000&&m<=10000){
		for(int i=1;i<cnt;i++){
			for(int j=price[i].p;j<=m2;j++){
				if(price[i].num==1){
					f[i][j]=max(f[i-1][j],f[i-1][j-price[i].p]+1);
				}
				else{
					if(j>=x[price[i].pos]+y[price[i].pos]){
						f[i][j]=max(f[i-1][j],f[i][j-x[price[i].pos]-y[price[i].pos]]+2);
					}
				}
			}
		}
		for(int i=1;i<=m2;i++){
			ans=max(ans,f[cnt-1][i]);
		}
	}*/
	cout<<ans;
	return 0;
} 
