#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=174599; //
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
int n,m,ans;
int x[N],y[N],sum[N];
void solve(){
	int mn=2e9;
	for(int i=1;i<=n;i++) mn=min(mn,x[i]+y[i]);
	ans=m/mn*2,m%=mn;
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+x[i];
	int tmp=ans;
	for(int i=1;i<=4517;i++){  //
		int pos=upper_bound(sum+1,sum+n+1,m+i*mn)-sum-1;
		ans=max(ans,tmp-i*2+pos);
	}
	write(ans);
}
#undef int
int main(){
#define int long long
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    for(int i=1;i<=n;i++) 
        x[i]=read(),y[i]=read();
    solve();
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
//贪心 枚举 动态规划
//t    m    d 
