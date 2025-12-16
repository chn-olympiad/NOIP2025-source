#include<bits/stdc++.h>
using namespace std;
#define FIIO "query"
//#define MULTITASK

#define START namespace wqc{
#define END }

START

typedef long long ll;
typedef unsigned long long ull;
template<typename T>
void read(T& x){
	char ch=getchar();
	bool neg=0;x=0;//cout<<ch<<endl;
	while(!isdigit(ch)){
		if(ch=='-')neg=1;
		ch=getchar();
	}
	if(neg)while(isdigit(ch))x=x*10-(ch^48),ch=getchar();
	else while(isdigit(ch))x=x*10+(ch^48),ch=getchar();
}

template<typename T>
void write(T x){
	static int a[40];
	int t=0;bool neg=x<0;
	do{
		a[++t]=x%10,x/=10;
	}while(x);
	if(neg){
		putchar('-');
		while(t)putchar('0'-a[t--]);
	}else{
		while(t)putchar('0'+a[t--]);
	}
}


constexpr int N=3005;
int n,a[N],Log2[N];
ll s[N],f[N][N],st[N][20];

#define sum(i,j) (s[j]-s[i-1])
int q[N],h,t;
void init(int x){
	h=1,t=0;
	for(int i=1;i<=n;i++){
		while(h<=t&&q[h]<i-x+1)h++;
		if(i<=n-x+1){
			while(h<=t&&sum(q[h],q[h]+x-1)<sum(i,i+x-1))t--;
			q[++t]=i;
		}
		f[i][x]=sum(q[h],q[h]+x-1);
//		cout<<f[i][x]<<" \n"[i==n];
	}
}

ll ans[N];
void main(){
	read(n);
	for(int i=2;i<=n;i++)
		Log2[i]=Log2[i>>1]+1;
	for(int i=1;i<=n;i++){
		read(a[i]);
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
		init(i);
	int q;read(q);
	while(q--){
		int L,R;read(L);read(R);
		for(int i=1;i<=n;i++)ans[i]=LLONG_MIN;
		for(int i=1;i<=n;i++)
			for(int j=L;j<=R;j++)
				ans[i]=max(ans[i],f[i][j]);
		ull res=0;
		for(int i=1;i<=n;i++){
			res^=ull(i*ans[i]);
		}
		cout<<res<<endl;
	}
}

END



























int main(){
	#ifdef FIIO
	freopen(FIIO".in","r",stdin);
	freopen(FIIO".out","w",stdout);
	#endif
	
	int T=1;
	#ifdef MULTITASK
	cin>>T;
	#endif
	while(T--)wqc::main();
	
	return 0;
}

