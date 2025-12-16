#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+7;
int n,q,L,R,a[N],k[N],s[N];
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
inline void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10+48);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	//freopen("txt.txt","r",stdin);
	int mood=1;
	for(int i = 1;i<=63;i++)mood*=2;
	cout<<mood<<'\n';
	n=read();
	for(int i = 1;i<=n;i++){
		a[i]=read();
		s[i]=s[i-1]+a[i];
	}
	q=read();
	while(q--){
		L=read();R=read();
		//cout<<"#"<<'\n';
		for(int i = 1;i<=n;i++)k[i]=-0x7f7f7f7f;
		for(int i = 1;i<=n;i++){
			//cout<<"i:"<<i<<'\n';
			for(int j = i+L-1;j<=n;j++){
				//cout<<"j:"<<j<<'\n';
				int len=j-i+1;
				if(len>R)continue ;
				int val=s[j]-s[i-1];
				for(int z = i;z<=j;z++)k[z]=max(k[z],val);
			}
		}
		int ans=0;
		for(int i = 1;i<=n;i++)ans^=((i*k[i])%mood);
		cout<<ans<<'\n';
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
