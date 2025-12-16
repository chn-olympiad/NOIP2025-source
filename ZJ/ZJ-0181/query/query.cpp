/*
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e4+5,maxm=3e3+5,inf=1e18,maxr=40;
int n,a[maxn],l[maxn],r[maxn],q,hed,til,Maxr,Max[maxm][maxm],MAX[maxn][maxr],Ans[maxr][maxr],res[maxn];
unsigned long long ans;
struct node{
    int l,r,num;
}que[maxn];
int rd(){
	int res=0,y=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') y=-y;ch=getchar();}
	while(isdigit(ch)) res=(res<<3)+(res<<1)+(ch&15),ch=getchar();
	return res*y;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    n=rd();
    for(int i=1;i<=n;i++) a[i]=rd();a[n+1]=-inf;
    q=rd();
    for(int i=1;i<=q;i++) l[i]=rd(),r[i]=rd(),Maxr=max(Maxr,r[i]);
    if(n<=3000){
        for(int len=1;len<=n;len++){
            hed=1;til=0;
            int i=1,j=0,now=0;
            while(j+1<=len) now+=a[j+1],j++;
            while(i<=n){
                while(til>=hed&&now>que[til].num) til--;
                que[++til]=(node){i,j,now};
                while(hed<=til&&que[hed].r<i) hed++;
                Max[i][len]=que[hed].num;
                // printf("%lld %lld %lld\n",i,len,Max[i][len]);
                now-=a[i];i++;
                if(j<=n) now+=a[j+1],j++;
            }
        }
    }else if(Maxr<=32){
        for(int len=1;len<=Maxr;len++){
            hed=1;til=0;
            int i=1,j=0,now=0;
            while(j+1<=len) now+=a[j+1],j++;
            while(i<=n){
                while(til>=hed&&now>que[til].num) til--;
                que[++til]=(node){i,j,now};
                while(hed<=til&&que[hed].r<i) hed++;
                MAX[i][len]=que[hed].num;
                now-=a[i];i++;
                if(j<=n) now+=a[j+1],j++;
            }
        }
        for(int L=1;L<=Maxr;L++){
            for(int i=1;i<=n;i++) res[i]=-inf;
            for(int R=L;R<=Maxr;R++){
                for(int i=1;i<=n;i++) res[i]=max(res[i],MAX[i][R]);
                unsigned long long now=0;
                for(int i=1;i<=n;i++) now=(now^(unsigned long long)((unsigned long long)i*res[i]));
                Ans[L][R]=now;
            }
        }
    }
    for(int Q=1;Q<=q;Q++){
        ans=0;
        for(int i=1;i<=n;i++) res[i]=-inf;
        if(n<=3000){
            for(int len=l[Q];len<=r[Q];len++)
            for(int i=1;i<=n;i++) res[i]=max(res[i],Max[i][len]);
            for(int i=1;i<=n;i++) ans=(ans^(unsigned long long)((unsigned long long)i*res[i]));
            // for(int i=1;i<=n;i++) printf("%lld ",res[i]);puts("");
            printf("%llu\n",ans);
            continue;
        }
        if(maxr<=32){
            printf("%llu\n",Ans[l[Q]][r[Q]]);
            continue;
        }
        for(int len=l[Q];len<=r[Q];len++){
            hed=1;til=0;
            int i=1,j=0,now=0;
            while(j+1<=len) now+=a[j+1],j++;
            while(i<=n){
                while(til>=hed&&now>que[til].num) til--;
                que[++til]=(node){i,j,now};
                while(hed<=til&&que[hed].r<i) hed++;
                res[i]=max(res[i],que[hed].num);
                now-=a[i];i++;
                if(j<=n) now+=a[j+1],j++;
            }
        }
        for(int i=1;i<=n;i++) ans=(ans^(unsigned long long)((unsigned long long)i*res[i]));
        printf("%llu\n",ans);
    }
	return 0;
}