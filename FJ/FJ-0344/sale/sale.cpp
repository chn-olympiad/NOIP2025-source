#include<cstdio>
#include<cstring>
#include<algorithm>
#define MAXN 5005
#define MAXM 10005
#define int long long
#define nxln putchar('\n')
using namespace std;

int c,t,n,m,f[MAXM];
bool state[MAXN];
inline int max(int a, int b){return a>b?a:b;}

inline int read(){
	int rx=0;
	char ch=getchar();
	while(ch<'0'||ch>'9')ch=getchar();
	while(ch>='0'&&ch<='9'){
		rx=rx*10+ch-'0';
		ch=getchar();
	}
	return rx;
}
inline void write(int wx){
	static int sta[23];
	int top=0;
	do{
		sta[top++]=wx%10;
		wx/=10;
	}
	while(wx);
	while(top)putchar(sta[--top]+'0');
}

struct candy{
	int id,a,eva;
	bool state;
}a[MAXN],ori[MAXN];

int dfs2(int candy, int money){
	if(candy>=n)return 0;
	int ans=0;
	if(money>=a[candy].state+1)ans=dfs2(candy+1, money-a[candy].state-1)+a[candy].a;
	ans=max(ans,dfs2(candy+1, money));
	return ans;
} // 救命（警报声）（叫喊声）我不要TLE啊 

/*
int dp(){
	// 忘记01背包怎么写了啊啊啊啊啊啊啊
	memset(f, 0, sizeof f);
	for(int i=m;i;--i){ // 这是怎么个遍历法来着 
		for(int j=0;j<n;++j){
			if(i>=state[j]+1){
				f[i]=max(f[i-1-state[j]]+a[j].a, f[i]); // 我记得无限背包和01背包没太大差别啊 
			}
			//printf("DEBUG>> f[%d]=%d, a=%d\n",i,f[i],a[j].a);
		}
	}
	return f[m];
} //骗你的其实dp也TLE(大哭特哭)(哭天抢地)(以头抢地尔)(阴暗地爬行)(阳光地伸展)
*/  

bool cmp(candy a, candy b){
	if(a.eva!=b.eva)return a.eva>b.eva;
	if(a.a!=b.a)return a.a>b.a;
	return a.id>b.id;
}

int dfs(int depth){
	int ans=0;
	if(depth>=n){
		for(int i=0;i<n;++i){
			a[i]=ori[i];
			a[i].eva=(a[i].a>>state[i]);
			a[i].state=state[i];
		}
		int money=m,total=0;
		//int best=dp();
		int best=dfs2(0,m);
		//for(int i=0;i<n;++i)printf("%d ",a[i].state);nxln;
		sort(a, a+n, cmp);
		for(int i=0;i<n;++i){
			if(money>=a[i].state+1){
				money-=a[i].state+1;
				total+=a[i].a;
			}
			if(!money)break;
		}
		//printf("DEBUG>> result=%lld, best=%lld\n---------------\n", total, best);
		return total==best;
	}
	state[depth]=true;
	ans+=dfs(depth+1);
	state[depth]=false;
	ans+=dfs(depth+1);
	
	return ans;
}

void solve0(){
	write(dfs(0));nxln;
}

signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	c=read();t=read();
	while(t--){
		n=read();m=read();
		for(int i=0;i<n;++i){
			ori[i].id=i;
			ori[i].a=read()*2;
		}
		write(dfs(0));nxln;
	}
		
	return 0;
}
