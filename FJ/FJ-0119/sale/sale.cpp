#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,m,s[5010],dp[5010][5010];
struct node{
	int v,w;
	double xjb;
}ss[5010];
bool operator <(const node x,const node y){
	return x.xjb>y.xjb;
}
void bl(){
	int cnt=0;
	for(int S=0;S<(1<<n);S++){
		int mm=m,fl1=0,fl2=0,fl3=0;
		for(int i=1;i<=n;ss[i].v=s[i],ss[i].w=((S>>(i-1))&1)+1,ss[i].xjb=ss[i].v*1.0/ss[i].w,i++);	
		ss[0].v=0;
		sort(ss+1,ss+n+1);
		for(int i=1;i<=n;i++){
			if(!mm)
				break;
			if(mm==1&&ss[i].w==2&&(!fl2)){
				fl2=i;
				continue;
			}
			if(ss[i].w==1){
				if(fl2&&(!fl3))
					fl3=i;
				else if(!fl2)
					fl1=i;
			}
			mm-=ss[i].w;
		}
		if(ss[fl2].v>ss[fl1].v+ss[fl3].v)
			cnt++;
	}
	cout<<(1<<n)-cnt<<'\n';
}
void wk(){
	
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	for(int o=1;o<=T;o++){
		cin>>n>>m;
		for(int i=1;i<=n;cin>>s[i],i++);
		if(c<=5)
			bl();
		else
			wk();
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
