#include<bits/stdc++.h>
using namespace std;
#define int long long
#define i128 __int128
#define il inline
#define pii pair<int,int>
#define fi first
#define se second
const int N=5e4+10;
const i128 mod=(i128)1<<64;
//ÀÏÌì±£ÓÓ 
int n;
int a[N],qzh[N];
int q;
struct wd{
	int x;
	signed l,r;
}hd[9050000];
int bg,ed;
i128 ans;
il void add(int x,int l,int r){
	while(hd[ed].x<=x && hd[ed].r<=r && ed>=bg)ed--;
	hd[++ed].x=x,
	hd[ed].l=l,
	hd[ed].r=r;
}
il void del(int nw){
	while(hd[bg].r<nw && bg<=ed)bg++;
}
void write(i128 x){
	if(x>9)write(x/10);
	putchar('0'+(x%10));
}

priority_queue<pii> Q; 

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		qzh[i]=qzh[i-1]+a[i];
	}
	scanf("%lld",&q);
	while(q--){
		ans=0;
		int L,R;
		scanf("%lld%lld",&L,&R);
		if(L!=R){
			while(!Q.empty())Q.pop();
			for(int i=1;i<=n;i++){
				for(int j=L;j<=R;j++){
					if(i+j-1>n)break;
					Q.push({qzh[i+j-1]-qzh[i-1],-i-j+1});
				}
				while(Q.top().se>-i && !Q.empty())Q.pop();
//				cout<<Q.top().fi<<"qwq"<<'\n';
				ans^=(((i128)i*Q.top().fi+mod*10)%mod);
			}
			write(ans);
			printf("\n");
			continue;
		}
		bg=1,ed=0;
		for(int i=1;i<=n;i++){
			del(i);
			for(int j=L;j<=R;j++){
				if(i+j-1>n)break;
				add(qzh[i+j-1]-qzh[i-1],i,i+j-1);
			}
//			cout<<hd[bg].x<<' '<<hd[bg].l<<' '<<hd[bg].r<<'\n';
			ans^=(((i128)i*hd[bg].x+mod*10)%mod);
		}
		write(ans);
		printf("\n");
	}
	return 0;
}
