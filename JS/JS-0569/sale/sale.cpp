#include<bits/stdc++.h>
using namespace std;
int sss,t,n,m,h,r,h1,h2,r1,r2;
bool flag;
long long ans,mod=998244353;
struct ca{
    float a,l,k;
}cd[10005];
int jc[5005][5005],f[20],b[10005],c[10005];
bool cmp(ca x,ca y){
    if(x.a>y.a){
        return 1;
    }
    if(x.a<y.a){
        return 0;
    }
    if(x.l>y.l){
        return 1;
    }
    if(y.l>x.l){
        return 0;
    }
    if(x.k<y.k){
        return 1;
    }
    return 0;
}
long long mi(int x){
    int y=4096,z=13;
    long long cnt=1;
    while(x){
        if(x>=y){
            cnt*=f[z];
            cnt=cnt%mod;
            x-=y;
        }
        y/=2;
        z--;
    }
    return cnt;
}
int main(){
    f[0]=1;
    f[1]=2;
    for(int i=2;i<=15;i++){
        f[i]=f[i-1]*f[i-1]%mod;
    }
    jc[0][0]=1;
    jc[1][0]=1;
    jc[1][1]=1;
    for(int i=2;i<=5001;i++){
        jc[i][0]=1;
        for(int q=1;q<=i;q++){
            jc[i][q]=jc[i-1][q]+jc[i-1][q-1];
            jc[i][q]=jc[i][q]%mod;
        }
    }
    //freopen("sale.in","r",stdin);
    //freopen("sale.out","w",stdout);
    cin>>sss>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>cd[i].a;
            cd[i].l=1;
            cd[i].k=i;
            cd[i+n].a=cd[i].a/2;
            cd[i+n].l=2;
            cd[i+n].k=i;
        }
        h=0;
        r=0;
        h1=0;
        r1=0;
        sort(cd,cd+2*n+1,cmp);
        for(int i=n;i>=1;i--){
            if(cd[i].l==1){
                h++;
                b[i]=r;
                h1+=b[i];
            }
            else{
                r++;
                b[i]=h;
                r1+=b[i];
            }
        }
        h=0;
        h1=0;
        h2=0;
        r=0;
        r1=0;
        r2=0;
        ans=0;
        for(int i=1;i<=2*n;i++){
            if(cd[i].l==2){
                r++;
            }
            if(cd[i].l==1){
                if(r<=m-2&&h+r>=m-2){

                }
                h++;
            }
        }
        cout<<ans<<endl;
        ans=mi(n)-ans;
        if(ans<0){
            ans+=mod;
        }
        cout<<ans<<endl;
    }
}
