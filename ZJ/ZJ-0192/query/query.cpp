#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef long long ll;
void recall(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
}
inline ll read(){
	ll s=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')s=s*10+ch-'0',ch=getchar();
	return s*w;
}
inline void write(long long x){
	if(x<0)putchar('-');
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
const int MAX=1e5+11;
int n,a[MAX],q;
unsigned long long ans[MAX];
signed main(){
	recall();
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
	}
	q=read();
	int L,R;
	while(q--){
		L=read(),R=read();
		for(int i=1;i<=n;i++){
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
					if(r-l+1<L||r-l+1>R)continue;
					ll sum=0;
					for(int k=l;k<=r;k++){
						sum+=a[i];
					}
					ans[i]=max((long long)ans[i],sum);
				}
			}
		}
		unsigned long long ss=0;
		for(int i=1;i<=n;i++){
			ss^=(ans[i]*i);
			ans[i]=0;
		}
		cout<<ss<<endl;
	}
	return 0;
}

