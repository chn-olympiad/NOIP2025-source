#include<bits/stdc++.h>
using namespace std;
int n;
long long m,ans1,ans2,minn=2000000009,cnt,m1,cnt1,x,y;
struct XJB{
	long long pre;
	int k;
}xjb[200005];
int xjb1[200005];
int cmp(XJB a,XJB b){
	if(a.pre==b.pre) return a.k>b.k;
	return a.pre<b.pre;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		xjb[++cnt].pre=x*2;
		xjb[cnt].k=1;
		xjb1[++cnt1]=x;
		xjb[++cnt].pre=x+y;
		xjb[cnt].k=2;
		minn=min(minn,x+y);
	}
	sort(xjb+1,xjb+cnt+1,cmp);
	sort(xjb1+1,xjb1+cnt1+1); 
	ans1+=(m/minn)*2;
	m1=m%minn;
	int k=1;
	while(1){
		if(m1<xjb1[k]){
			break;
		}
		if(m1>=xjb1[k]){
			m1-=xjb1[k];
			ans1++;
			k++;
		}
		if(k>n) break;
	}
	k=1;
	int flag=0;
	while(1){
		if(xjb[k].k==1&&xjb[k].pre/2<=m){
			m-=xjb[k].pre/2;
			ans2++;
			k++;
		}
		if(flag==0&&xjb[k].k==2){
			flag=k;
		}
		if(xjb[k].k==2&&xjb[k].pre<=m){
			ans2+=(m/xjb[k].pre)*2;
			m=m%xjb[k].pre;
			k++;
		}
		if(xjb[k].k==2&&xjb[k].pre>m){
			k++;
		}
		if(xjb[k].k==1&&xjb[k].pre/2>m){
			break;
		}
		if(k>cnt) break;
	} 
	if(xjb[flag-1].k==1&&(xjb[flag-1].pre/2)+m>xjb[flag].pre) ans2++;
	cout<<max(ans1,ans2);
	return 0;
} 
