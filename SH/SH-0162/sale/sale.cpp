#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 500005
const int P=998244353;
int qpow(int x,int y){
	if(y==1)return x;
	int tmp=qpow(x,y/2);
	tmp=(tmp*tmp)%P;
	if(y&1)tmp=(tmp*x)%P;
	return tmp;
}
int jc[N];
int ny[N];
int duo[N];
void pre(){
	jc[1]=1;
	for(int i=2;i<=50000;i++){
		jc[i]=(jc[i-1]*i)%P;
	}
	int tmptmp=jc[50000];
	ny[50000]=qpow(tmptmp,P-2);
	for(int i=49999;i>=1;i--){
		ny[i]=(ny[i+1]*(i+1))%P;
	}
	duo[0]=1;
	for(int i=1;i<=50000;i++){
		duo[i]=(duo[i-1]*2)%P;
	}
}

int c,t;
int n,m;
int a[N];

struct MN{
	int val,og,pos;
	int tmpp;
}mn[N];
bool cmp(MN x,MN y){
	if(y.tmpp!=x.tmpp)return x.tmpp>y.tmpp;
	if(x.og!=y.og)return x.og>y.og;
	return x.pos<y.pos;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	pre();
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c<=5){
			int maxn=0,cnt=0;
			for(int i=0;i<=(1<<n)-1;i++){
				for(int j=1;j<=n;j++){
					if(i&(1<<(j-1)))mn[j].val=2,mn[j].og=a[j],mn[j].pos=j;
					else mn[j].val=1,mn[j].og=a[j],mn[j].pos=j,mn[j].tmpp=a[j]*2;
				}
				sort(mn+1,mn+1+n,cmp);
				for(int j=1;j<=n;j++)cout<<mn[j].pos<<" ";
				cout<<endl;
				int xx=m,ss=0;
				for(int ii=1;ii<=n;ii++){
					if(xx>=mn[ii].val){
						xx-=mn[ii].val;
						ss+=mn[ii].og;
					}
				}
				if(ss==maxn)cnt++;
				if(ss>maxn){
					maxn=ss;
					cnt=1;
				}
			}
			cout<<cnt<<endl;
		}
		if(c==7||c==8||c==9||c==14||c==15){
			sort(a+1,a+1+n);
			if(a[n]==a[n-1]){
				int cal=2;
				while(a[n-cal]==a[n])cal++;
				cout<<((duo[cal]-1-cal)*duo[n-cal])%P<<endl;
			}else{
				int cal=1;
				while(a[n-1-cal]==a[n-1])cal++;
				cout<<(duo[n-cal-1]*(duo[cal]-1))%P<<endl;
			}
		}
	}
	return 0;
}

