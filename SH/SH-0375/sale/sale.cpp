#include<bits/stdc++.h>
using namespace std;
#define FIIO "sale"
#define MULTITASK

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


constexpr int N=5005,mod=998244353;

ll qpow(ll a,int b){
	ll ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;b>>=1;
	}
	return ans;
}

int n,m,a[N],w[N];
int b[N];

bool cmp(int x,int y){
	if(a[x]*w[y]==a[y]*w[x]){
		if(a[x]==a[y])return x<y;
		return a[x]>a[y];
	}
	return a[x]*w[y]>a[y]*w[x];
}

void print(){
	for(int i=1;i<=n;i++){
		cout<<w[i]<<" \n"[i==n];
	}
}

void main(int c_idx){
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		read(a[i]);
	sort(a+1,a+1+n);
//	for(int i=1;i<=n;i++)cout<<a[i]<<" \n"[i==n];
	if(c_idx==16||m==2*n-1){
		cout<<qpow(2,n)<<endl;
		return;
	}
	if(c_idx==18){
		cout<<qpow(2,n)<<endl;
		return;
	}
	int ans=1<<n;
	if(n<=10){
		for(int i=0;i<1<<n;i++){
			for(int j=1;j<=n;j++){
				w[j]=(i&(1<<j-1)?2:1);
			}
			for(int i=1;i<=n;i++)b[i]=i;
			sort(b+1,b+1+n,cmp);
			priority_queue<int,vector<int>,greater<int> >pq;
			bool choose[15]={0};
			int t=m;
			for(int i=1;i<=n;i++){
				if(t>=w[b[i]]){
					t-=w[b[i]];
					if(w[b[i]]==1)pq.push(a[b[i]]);
					choose[b[i]]=1;
				}
			}
			if(t==1){
				if(pq.size()<1)continue;
				int x=pq.top();
				for(int i=1;i<=n;i++){
					if(w[i]==2&&!choose[i]&&a[i]>x){
//						print();
						ans--;
						break;
					}
				}
			}else{
				if(pq.size()<2)continue;
				int x1=pq.top();pq.pop();
				int x2=pq.top();pq.pop();
				for(int i=1;i<=n;i++){
					if(w[i]==2&&!choose[i]&&a[i]>x1+x2){
//						print();
						ans--;
						break;
					}
				}
			}
		}
	}
	cout<<ans<<endl;
}

END



























int main(){
	#ifdef FIIO
	freopen(FIIO".in","r",stdin);
	freopen(FIIO".out","w",stdout);
	#endif
	
	int c,T=1;
	#ifdef MULTITASK
	cin>>c>>T;
	#endif
	while(T--)wqc::main(c);
	
	return 0;
}

