#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+9;
int n,a[N],b[N],m;
struct Node{
	int pri,chk,fr;
}s[N];
bool cmp(Node a,Node b){
	if(a.pri!=b.pri) return a.pri<b.pri;
	return a.chk<b.chk;
}
int cst[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m); 
	for(int i=1;i<=n;i++) scanf("%lld %lld",&a[i],&b[i]);
	for(int i=1;i<=n;i++) s[i].pri=a[i]+b[i],s[i].chk=1;
	for(int i=n+1;i<=2*n;i++) s[i].pri=a[i-n]*2,s[i].chk=2;
	sort(s+1,s+2*n+1,cmp);
	int ans=0,pre1=0,pre2=0;
	for(int i=1;i<=2*n;i++){
		cst[i]=cst[i-1];
		if(m<s[i].pri/s[i].chk) continue;
		if(s[i].chk==1) ans+=(m/s[i].pri*2),m-=(m/s[i].pri)*s[i].pri,pre1=i;
		if(s[i].chk==2) ans++,m-=(s[i].pri/2),pre2=i;
		cst[i]=m;
	}
	if(pre1&&pre2&&pre1>=pre2){
		int num=cst[pre1];
		if(num+(s[pre2].pri/2)>=s[pre1].pri) ans++;
	}
	printf("%lld",ans);
	return 0;
}
