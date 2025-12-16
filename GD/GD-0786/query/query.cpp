//12:20 now
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define freeopen(file,mod,stream) freopen(file,mod,stream)
#define fropen(file,mod,stream) freopen(file,mod,stream)
#define frropen(file,mod,stream) freopen(file,mod,stream)
#define furry(file,mod,stream) freopen(file,mod,stream)
#define fk_cf(file,mod,stream) freopen(file,mod,stream)
inline int read(){
	int f=1,sum=0;
	char ch=getchar();
	while(!(ch>='0'&&ch<='9')){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		sum=(sum<<3)+(sum<<1)+ch-'0';
		ch=getchar();
	}
	return sum*f;
} 
int n,q;
int a[500005],sum[500005];
int ans[500005];
signed main(){
	freeopen("query.in","r",stdin);
	fropen("query.out","w",stdout);
	n=read();
	for(register int i=1;i<=n;++i){
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	}
	q=read();
	while(q--){
		int L=read(),R;
		R=read();
		//memset(ans,-0x3f,sizeof(ans));
		for(int i=1;i<=n;++i)ans[i]=-0x3f3f3f3f;
		int z=-0x3f3f3f3f;
		for(register int i=1;i<=n;++i){
			z=sum[i+L-2]-sum[i-1];
			for(register int j=i+L-1;j<=n&&j<=i+R-1;++j){
				z+=a[j];
				if(z>ans[j-1]){
					for(register int k=i;k<=j;++k)ans[k]=max(ans[k],z);
				}
				else ans[j]=max(ans[j],z);
			}
		}
		unsigned long long aans=0;
		for(unsigned long long i=1;i<=n;++i){
			//printf("%lld|",ans[i]);
			unsigned long long res=i*ans[i];
			aans^=res;
		}
		cout<<aans<<"\n";
	}
}
/*
Don't want to write anything.

Theresmore is a game to play.
Changed x Minecraft:
changed:latexgrowspeed=10
changed:keepform=true
Player [Luogu uid=753204] is transfured by Dark Latex wolf.
/clear (Clear 114514 emptys.)


AFO.And,to learn art and music to create a game.
*/
