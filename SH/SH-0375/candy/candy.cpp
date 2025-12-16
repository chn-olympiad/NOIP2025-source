#include<bits/stdc++.h>
using namespace std;
#define FIIO "candy"
//#define MULTITASK

#define START namespace wqc{
#define END }

START

typedef long long ll;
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


constexpr int N=100005;
int n;
ll m;

struct item{
	int x,y,sum,tag;
}a[N];

bool cmp(item a,item b){
	return a.x<b.x;
}

ll prex[N];
void main(){
	read(n);read(m);
	for(int i=1;i<=n;i++){
		read(a[i].x);read(a[i].y);
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp);
//	for(int i=1;i<=n;i++){
//		cout<<a[i].x<<' '<<a[i].y<<endl;
//	}
	int minsum=1;
	prex[1]=a[1].x;
	for(int i=2;i<=n;i++){
		prex[i]=prex[i-1]+a[i].x;
		if(a[i].sum<=a[minsum].sum){
			minsum=i; 
		}
	} 
	
	ll ans=0;
	for(int i=0;i<=n;i++){
		if(m<prex[i])break;
		ll cnt=i,mm=m-prex[i];
//		if(minsum<=i){
//			if(mm>=a[minsum].y)mm-=a[minsum].y,cnt++;
//		}
		cnt+=mm/a[minsum].sum*2;
//		cout<<i<<' '<<prex[i]<<' '<<cnt<<endl;
		ans=max(ans,cnt);
	}
	cout<<ans<<endl;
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

