#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e4+1;
unsigned int p=1,num;
int read(){
	int k=0,f=1;
	char c;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	while('0'<=c&&c<='9'){
		k=k*10+(int)(c-'0');
		c=getchar();
	}
	return k*f;
}
int n,s[maxn],q,x[maxn][maxn],ans[maxn];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=63;i++){
		p*=2;
//		cout<<p<<endl;
	}
	for(int i=1;i<=n;i++){
		s[i]=read();
		s[i]+=s[i-1];
	}
	q=read();
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			x[i][j]=-0x7f7f7f7f7f;
		}
	}
	for(int le=1;le<=n;le++){
		for(int i=1,j=i+le-1;j<=n;i++,j++){
			for(int z=i;z<=j;z++){
				x[z][le]=max(x[z][le],s[j]-s[i-1]);
			}
		}
	}
	while(q--){
		int l,r;
		l=read(),r=read();
		for(int i=1;i<=n;i++){
			ans[i]=-0x7f7f7f7f7f;
		}
		for(int i=1;i<=n;i++){
			for(int le=l;le<=r;le++){
				ans[i]=max(ans[i],x[i][le]);
			}
		}
		num=0;
		for(int i=1;i<=n;i++){
//			cout<<ans[i]<<" ";
//			cout<<ans[i]<<" ";
			num=num^(i*ans[i]);
		}
		cout<<num<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
