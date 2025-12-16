/*
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e3+5,mod=998244353;
int t,n,a[maxn];
mt19937 rnd(time(0));
int rd(){
	int res=0,y=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') y=-y;ch=getchar();}
	while(isdigit(ch)) res=(res<<3)+(res<<1)+(ch&15),ch=getchar();
	return res;
}
signed main(){
	freopen("sale.in","w",stdout);
    t=10;
    printf("0 %lld\n",t);
    while(t--){
        n=5000;
        printf("%lld %lld\n",n,rnd()%(n*2-1)+1);
        for(int i=1;i<=n;i++) printf("%lld ",rnd()%1000000000+1);
        puts("");
    }
	return 0;
}