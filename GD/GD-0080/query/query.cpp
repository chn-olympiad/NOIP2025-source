#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
const long long inf=-1e18;
int rd(){
	int res=0,f=1;
	char c=getchar();
	while((c>'9'||c<'0')&&c!='-')c=getchar();
	if(c=='-')f=-1,c=getchar();
	while(c<='9'&&c>='0')res=(res<<1)+(res<<3)+c-'0',c=getchar();
	return res*f; 
}
void wt(ull x){
	if(x>9)wt(x/10);
	putchar(x%10+'0');
}
const int M=5e4+5; 
int n,q,l,r,que[M],tp,nwl;
long long a[M],s[M],res[M];
ull ans=0;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=rd();
	for(int i=1;i<=n;++i){
		a[i]=rd(); 
		s[i]=s[i-1]+a[i];
//		cout<<a[i]<<' '<<s[i]<<endl;
	}
	q=rd();
	while(q--){
		ans=0;
		l=rd(),r=rd();
		for(int i=1;i<=n;++i)res[i]=inf;
		for(int nw=l;nw<=r;++nw){
			nwl=1,tp=0;
			for(int i=1;i<=n;++i){
				if(i+nw-1<=n){
					while(tp>=nwl&&s[que[tp]+nw-1]-s[que[tp]-1]<s[i+nw-1]-s[i-1]){
						tp--;
//						cout<<"TP="<<tp<<endl;
					}		
					que[++tp]=i;	
					while(que[nwl]+nw-1<i)nwl++;
				}
				res[i]=max(res[i],s[que[nwl]+nw-1]-s[que[nwl]-1]);
			}
		}
		for(int i=1;i<=n;++i){
//			cout<<"RES["<<i<<"]"<<res[i]<<endl;
			ull ou=1ll*res[i]*i;
			ans=ans^ou;
		}
		wt(ans);
		putchar('\n');
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/

