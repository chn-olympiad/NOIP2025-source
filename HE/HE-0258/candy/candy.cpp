#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+300;
template<typename T>void read(T&x){
	int f=1;x=0;char c;
	do{c=getchar();if(c=='-')f=-1;}while(!isdigit(c));
	do{x=x*10+c-'0';c=getchar();}while(isdigit(c));x=x*f;
}
int n,m,ans=-1e18,ma=1e18,s;
bool f;
struct node2{
	int x,y;
}d[N];
bool cmp2(node2 x,node2 y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n);read(m);
	for(int i=1;i<=n;i++){
		int u,v;
		read(u);read(v);
		if(u+v<ma){
			ma=u+v;s=u;
		}
		d[i].x=u;
		d[i].y=v;
	}
	sort(d+1,d+1+n,cmp2);
	int cnt=0,res=0;
	ans=(m/ma)*2;
	if(m%ma>s)ans+=1;
//	cout<<ans<<" "<<ma<<" "<<s<<'\n';
	for(int i=1;i<=n;i++){
//		if(d[i].f==1&&d[i].x<=m)ans++,m-=d[i].x,cnt++;
//		else if(d[i].x-d[i].y<=m){
//			int o=m/d[i].x;
//			ans+=o*2-1;
//			m=m%d[i].x;m=m+d[i].y;
//		}
//		if(m==0)break;
		if(cnt+d[i].x<=m){
			cnt+=d[i].x,res++;
			int o=((m-cnt)/ma)*2+res;
			if((m-cnt)%ma>s)o+=1;
//			int oo=m/ma
			if(d[i].x==s&&d[i].y+s==ma){
				f=1;
			}
			if(f==1&&(m/cnt)/ma!=0){
				o=o-1;
			}
			ans=max(ans,o);
//			cout<<o<<'\n';
		}
	}
	cout<<ans;
	return 0;
} 
//Ciallo 
/*4 4
1 3
1 100
1 100
1 100*/
/*
3 15
1 7 
2 3
3 1
2 10
4 1
3 3
*/
//!noip@Nov29,2025:dream
