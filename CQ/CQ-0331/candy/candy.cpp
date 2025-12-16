#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,ans,k;
struct node{
	int a,b,c,id;
}s[100005];
bool cmp(node x,node y){
	return x.c<y.c;
}
bool cmp1(node x,node y){
	return x.a<y.a;
}
bool cmp2(node x,node y){
	return x.b<y.b;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//八中你这个电脑怎么这么卡（1机房） 
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>s[i].a>>s[i].b;
		s[i].c=s[i].a+s[i].b,s[i].id=i;
	} 
	sort(s+1,s+1+n,cmp);
	int num=s[1].a+s[1].b;
	int ans=m/num*2;
	m%=num;
	sort(s+1,s+1+n,cmp1);
	int p=num,sum=0,maxn=0;
	p+=m;
	//for(int i=1;i<=100;i++) cout<<s[i].a<<' '<<s[i].b<<'\n';
//	for(int i=1;i<=n;i++){
//		cout<<s[i].a<<' '<<p<<' '<<ans<<" "<<l<<' '<<i<<'\n';
//		if(p<s[i].a){
//			//cout<<i<<' ';
//			if((i-l)>2)ans+=(i-l-2),l=i,p+=num,i--;
//			else break;
//		}
//		else p-=s[i].a;
//	}
	for(int i=1;i<=n;i++){
		sum+=s[i].a;
		maxn=max(maxn,i-((sum-m)+num-1)/num*2);
	}
	cout<<ans+maxn;
} 
