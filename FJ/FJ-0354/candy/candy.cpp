#include<bits/stdc++.h>
using namespace std;
#define ll long long 
ll n,m,zh,ans,zhp;
struct zj{
	ll x,y;
}op[101001];
bool cmp(zj a,zj b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	zh=1010101010101010100;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&op[i].x,&op[i].y);		
	}
	sort(op+1,op+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(zh>=op[i].x+op[i].y)zhp=i;
		zh=min(zh,op[i].x+op[i].y);
		
	}
	ans+=m/zh*2;
	m=m%zh;
//	int t=1;
	int dp=0;
	
	for(int i=1;i<=n;i++){
		
		if(m>=op[i].x){
			m-=op[i].x;
			ans++;
			
		}
		else{
			if(zh>=op[i].x+op[i+1].x){
				m+=zh-op[i].x-op[i+1].x;
				i++;
				continue;
			}
			if(dp==0){
				
				if(op[zhp].y>op[i].x){
					
					m+=(op[zhp].y-op[i].x);
					dp=1;
				}
				
				
			}
			else{
				if(op[zhp].x>op[i].x){cout<<i;
					m+=op[zhp].x-op[i].x;
					dp=0;
				}
				
			}
			
		}
	}
	cout<<ans;
	return 0;
}
