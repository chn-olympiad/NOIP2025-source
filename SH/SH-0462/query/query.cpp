#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500005;
const int Q=1745;//
int read(){
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9') 
        x=x*10+ch-'0',ch=getchar();
    return x*f;
}
void write(int x){
    if(x<0) x=-x;
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
int n,t;
int a[N],sum[N];
int ans[Q];
int l,r;
void solveBF(){
	while(t--){
		int ans=0;
		for(int i=1;i<=n;i++){
			int res=-2e9;
			for(int len=l;len<=r;len++)
				for(int j=max(1ll,i-len+1);j<=i;j++){
					int k=min(n,j+len-1);
					res=max(res,sum[k]-sum[j-1]);
				}
			ans^=i*res;
		}
		write(ans),putchar('\n');
	}
}
#undef int
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	}
	t=read();
	for(int i=1;i<=t;i++){
		l=read(),r=read();
		solveBF();
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//17 times gg
//
//434
//541
//636
//943
//1229
//1489
//1745
//1839
//2024
//
//gg
//gyg
//ygg
//yggdrasil
//
//5217
//1725
//45217
//17245
//
//cheng
//du
//chao
//ren
//zi
//ji
//bai
//kai
// 
//17
//45
//99
//
//AC pls!!!!!!!!!!!!!!!!!
