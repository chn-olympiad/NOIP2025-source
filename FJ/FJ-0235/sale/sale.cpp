#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+ch-48;ch=getchar();}
	return x*f;
}
void write(int x){
	if(x<0){putchar('-');x=-x;}
	if(x>9){write(x/10);}
	putchar((x%10)+48);
	return;
}
const int P=998244353;
const int N=5005;
int PID,T,n,m,a[N],w[N],rt[N];
struct st{
	int ori,rt,w,id;
}b[N];
bool cmp(st x,st y){
	if(x.rt>y.rt)return true;
	if(x.rt==y.rt&&x.ori>y.ori)return true;
	if(x.rt==y.rt&&x.ori==y.ori&&x.id<y.id)return true;
	return false;
}
bool cmp2(st x,st y){
	if(x.w>y.w)return true;
	if(x.w==y.w&&x.rt>y.rt)return true;
	return false;
}
inline void work_20(){
	int Ans=0;
	for(int S=0;S<(1<<n);S++){
		int cnt=0;
		for(int i=1;i<=n;i++){
			b[i].w=2-((S>>(i-1))&1);
			b[i].id=i;b[i].ori=a[i];
			cnt+=b[i].w-1;
		}
		for(int i=1;i<=n;i++){
			b[i].rt=a[i]*(3-b[i].w);//2*ai/wi,avoid float or double
		}
		sort(b+1,b+1+n,cmp);
		int res1=0,res2=0,res3=0,cm=m,cnt2=0;
		for(int i=1;i<=n;i++){//r
			if(cm>=b[i].w){
				res1+=b[i].ori;
				cm-=b[i].w;
			}
		}
		cm=m;
		sort(b+1,b+1+n,cmp2);
		for(int i=1;i<=cnt;i++){//me
			if(cm>=b[i].w){
				res2+=b[i].ori;
				cm-=b[i].w;
				++cnt2;
			}
		}
		for(int i=cnt+1;i<=n;i++){
			if(cm>=b[i].w){
				res2+=b[i].ori;
				cm-=b[i].w;
			}else{
				res3=max(res2,res3);
				res2-=b[cnt2].ori;
				--cnt2;cm+=2;--i;
				if(cnt2<0)break;
			}
		}
		res3=max(res2,res3);
		if(res1==res3)++Ans;
		//cout<<res1<<" "<<res2<<endl;
	}
	write(Ans);putchar('\n');
}
inline void work_P16(){
	int aaans=1;
	for(int i=1;i<=n;i++){
		aaans<<=1;
		aaans%=P;
	}
	write(aaans);putchar('\n');
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	PID=read();T=read();
	for(int OoO=1;OoO<=T;OoO++){
		n=read();m=read();
		for(int i=1;i<=n;i++)a[i]=read();
		if(PID==16)work_P16();
		if(PID==18)work_P16();
		if(PID<=5)work_20();
	}
	return 0;
}
//444595122
//hope 28 fen
