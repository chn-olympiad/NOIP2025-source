#include<bits/stdc++.h>
#define int long long
#define i8 __int128
#define endl '\n'
using namespace std;
const int N=5e4+10,inf=1e17;
const i8 mod=pow(2,64);
int st[N][20],ss[N][20];
i8 ans;
int l,r;
int n;
int q;
int a[N],arr[N],k[N];
int num[100];
i8 rd(){
    i8 x;
    i8 f=1;
    x=0;
    char ch=getchar();
    while(ch<'0' || ch>'9'){
        if(ch=='-'){
            f=-1;
            ch=getchar();
        }
    }
    while(ch>='0' && ch<='9'){
        x=(x*10)+(ch-'0');
        ch=getchar();
    }
    return x*f;
}
void wt(i8 x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9) wt(x/10);
    putchar('0'+x%10);
    return;
}

void stmxbld(){
    for(int i=1; i<=17; i++){
        for(int j=1; j<=n; j++){
            st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
        }
    }
    return;
}
int cxmax(int l,int r){
    for(int i=17; i>=0; i--){
        if((1<<i)<=r-l+1){
            return max(st[l][i],st[r-(1<<i)+1][i]);
        }
    }
    return 0;
}
void stmibld(){
    for(int i=1; i<=17; i++){
        for(int j=1; j<=n; j++){
            ss[j][i]=min(ss[j][i-1],ss[j+(1<<(i-1))][i-1]);
        }
    }
    return;
}

int cxmin(int l,int r){
    for(int i=17; i>=0; i--){
        if((1<<i)<=r-l+1){
            return min(ss[l][i],ss[r-(1<<i)+1][i]);
        }
    }
    return 0;
}
signed main(){
    ios::sync_with_stdio(false),cin.tie(0), cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1; i<=n; i++){
        cin>>a[i];
        k[i]=-inf;
    }

    for(int i=1; i<=n; i++){
       st[i][0]=st[i-1][0]+a[i];
       ss[i][0]=st[i][0];
    }
//    stmibld();
//    stmxbld();
//    for(int i=1; i<=17; i++){
//        for(int j=1; j<=n; j++){
//            if(j+(1<<(i-1))<=n) st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
//        }
//    }
//    for(int i=1; i<=17; i++){
//        for(int j=1; j<=n; j++){
//            if(j+(1<<(i-1))<=n)
//            ss[j][i]=min(ss[j][i-1],ss[j+(1<<(i-1))][i-1]);
//        }
//    }
    cin>>q;
    while(q--){
        cin>>l>>r;
        for(int i=1; i<=n; i++){
            k[i]=-inf;
        }
        for(int len=l; len<=r; len++){
            for(int i=1; i<=n-len+1; i++){
                int rr=i+len-1;
                for(int j=i; j<=i+len-1; j++){
                    k[j]=max(k[j],st[rr][0]-st[i-1][0]);
//                    cout<<j<<" "<<rr<<" "<<i<<" "<<st[rr][0]-st[i-1][0]<<endl;
                }

            }
        }
        ans=k[1];
//        wt(mod);
        for(int i=2; i<=n; i++){
//            cout<<k[i];
            ans=ans^(((i8)i*(i8)k[i]%mod+mod*2)%mod);
        }
//        cout<<endl;
        wt(ans);
        putchar('\n');
    }
    return 0;
}
