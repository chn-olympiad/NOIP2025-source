#include <bits/stdc++.h>
#define ll long long 
#define N 100005
using namespace std;
int n,mn=(int)2e9,mnn=(int)2e9,fl,mnid,mx;
ll m,cnt;
bool flag;
struct ha{
	int x,y;
	inline bool operator < (const ha &o) const{
		return x<o.x;
	}
};
ha a[N];
long long f[1005][10005][2];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d%d",&a[i].x,&a[i].y);
	if(n<=1000){
		ll mx=0;
		memset(f,-0x3f,sizeof(f));
		f[0][0][0]=0;
		for(int i=1;i<=n;i++) for(int j=0;j<=m;j++){
			f[i][j][0]=max(f[i-1][j][0],f[i-1][j][1]);
			if(j>=a[i].x) f[i][j][1]=max(f[i][j][1],f[i][j-a[i].x][0]+1);
			if(j>=a[i].y) f[i][j][0]=max(f[i][j][0],f[i][j-a[i].y][1]+1); 
			if(i==n) mx=max({mx,f[i][j][0],f[i][j][1]});
		}
		printf("%lld",mx);
	}
	else{
		sort(a+1,a+1+n);
		for(int i=1;i<=n;i++) if(a[i].x+a[i].y<mnn){
			mnn=a[i].x+a[i].y;
			mnid=i;
		}
		ll tmp=(m/mnn)<<1;
		m-=(tmp>>1)*mnn;
		mx=a[mnid].y;
		fl=1;
		for(int i=1;i<=n;i++){
			if(m>=a[i].x&&(i!=mnid||fl)){
				cnt++;
				m-=a[i].x;
				if(i==mnid){
					cnt--;
					tmp++;
					fl=0;
					mx=a[i].x;
				}
			} 
			else if(a[i].x<=mx&&tmp){
				tmp--;
				cnt++;
				m+=mx-a[i].x;
				if(!fl){
					fl=1;
					mx=a[i].y;
				}
				else{
					fl=0;
					mx=a[i].x;
				}
			}
		}
		printf("%lld",cnt+tmp);	
	}
	return 0;
}
