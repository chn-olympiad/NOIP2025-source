#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
int n,m,ans=0,mn=2e9;
struct nd{
	int x,y;
	bool operator <(const nd &k){return x<k.x;}
}aya[100005];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++) aya[i].x=read(),aya[i].y=read(),mn=min(aya[i].x+aya[i].y,mn);
	ans=m/mn;ans*=2;
	m%=mn;
	sort(aya+1,aya+1+n);
	int cnt=0,sum=0;
	for(int i=1;i<=n;i++){
		if(m>=aya[i].x) ans++,m-=aya[i].x;
		else if(cnt==0){
			cnt++;
			sum+=aya[i].x;
		}else if(cnt==1){
			sum+=aya[i].x;
			cnt=0;
			if(sum<=mn) m+=(mn-sum);
			sum=0;
		}
	}cout<<ans;
	return 0;
} 
//xihuanfanhuitanxindexiaopengyoumennimenhaoa
//T2 T3 T4 douzhale
//tuiyile 
//I love Tenshi forever 
