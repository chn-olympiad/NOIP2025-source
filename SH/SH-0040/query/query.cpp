#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
int n,q;
ll a[50004];
int Q[1085][2];
int dcr[2085],ed;
bool u[2085];
ll ans[2030][50004];
ll val[50004];
int la[50004],h,t;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        a[i]+=a[i-1];
    }
    scanf("%d",&q);
    for(int i=1;i<=q;i++){
        scanf("%d%d",&Q[i][0],&Q[i][1]);
        Q[i][1]++;
        dcr[++ed]=Q[i][0];
        dcr[++ed]=Q[i][1];
    }
    sort(dcr+1,dcr+ed+1);
    ed=unique(dcr+1,dcr+ed+1)-dcr-1;
    for(int i=1;i<=q;i++){
        Q[i][0]=lower_bound(dcr+1,dcr+ed+1,Q[i][0])-dcr;
        Q[i][1]=lower_bound(dcr+1,dcr+ed+1,Q[i][1])-dcr;
        for(int j=Q[i][0];j<Q[i][1];j++)u[j]=true;
    }
    for(int i=1;i<=ed;i++)
        for(int j=1;j<=n;j++)
            ans[i][j]=-1e12;
    int k=1;
    for(int i=dcr[1];i<dcr[ed];i++){
        if(i>=dcr[k+1])k++;
        if(!u[k])continue;
        h=0;t=0;
        for(int j=i;j<=n;j++){
            ll v=a[j]-a[j-i];
            while(h<t&&la[h]<j-i+1)h++;
            while(h<t&&val[t-1]<=v)t--;
            val[t]=v;la[t++]=j;
            ans[k][j-i+1]=max(ans[k][j-i+1],val[h]);
        }
        for(int j=n-i+2;j<=n;j++){
            while(la[h]<j)h++;
            ans[k][j]=max(ans[k][j],val[h]);
        }
    }
    for(int i=1;i<=q;i++){
        ull fans=0;
        for(int j=1;j<=n;j++){
            ll sans=-1e12;
            for(int k=Q[i][0];k<Q[i][1];k++)
                sans=max(sans,ans[k][j]);
            fans^=(ull)(sans*j);
        }
        printf("%llu\n",fans);
    }
    return 0;
}