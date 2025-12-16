#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=100010;
struct Node{
	int a,b;
}s[N];
bool cmp1(Node t1,Node t2){
	return t1.a+t1.b<t2.a+t2.b;
}
bool cmp2(Node t1,Node t2){
	return t1.a<t2.a;
}
signed main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>s[i].a>>s[i].b;
	sort(s+1,s+1+n,cmp1);
	int ans=0,now=0,tmp=s[1].a+s[1].b,gg=1;
	ans=m/tmp*2,now=m%tmp;
	sort(s+1,s+1+n,cmp2);
	int pst=1;
	for(int i=1;i<n;i+=2){
		if(s[i].a+s[i+1].a<tmp)now=now+tmp-s[i].a-s[i+1].a;
		else break;
		pst=i+1;
	}
	for(int i=pst;i<=n;){
		if(now>=tmp&&s[i].a*2>=tmp)ans+=2,now-=tmp;
		else if(now>=s[i].a)ans++,now-=s[i].a,i++;
		else if(now<s[i].a)break;
	}
	cout<<ans;
	return 0;
}
