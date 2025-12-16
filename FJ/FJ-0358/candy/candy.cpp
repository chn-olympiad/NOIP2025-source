#include<bits/stdc++.h>
#define ll long long
#define maxn 100005
using namespace std;
int x[maxn],y[maxn],x_y[maxn];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	int n;
	ll m;
	cin>>n>>m;
	ll MAX=1;
	for(int i=1;i<=n;++i){
		cin>>x[i]>>y[i];
		x_y[i]=x[i]+y[i];
		if(i!=1){
			if(x_y[i]>MAX){
				MAX=i;
			}
		}
	}
	sort(x_y+1,x_y+n+1);
	ll ans=0,t1=x_y[1],t3=m;
	ll t4=0;
	double t2=(double)t1/2;
	sort(x+1,x+n+1);
	for(int i=1;;++i){
		if(i==MAX) continue;
		if(x[i]<t2){
			t3-=x[i];
			ans++;
		}
		if(x[i]>=t2||i>n){
			t4=i;
			break;
		} 
	}
	int re=t3%t1;
	ll t5=0;
	t5+=(t3-re)/t1;
	t5*=2;
	ans+=t5;
	for(int i=t4;;++i){
		if(re<x[i]||i>n) break;
		else{
			ans++;
			re-=x[i];
		}
	}
	if(re+x[t4-1]>x_y[1]) ans++;
	cout<<ans;
	return 0;
}
