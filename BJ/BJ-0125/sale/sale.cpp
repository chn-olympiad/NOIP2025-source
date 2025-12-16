#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;

struct node{
    int val,w,id;
}b[5005];

    int n,m,d[5005],e[5005],a[5005],box[5005];
bool cmp(node aa,node bb){
    if(aa.val*bb.w==aa.w*bb.val)    return aa.val>bb.val;
    return aa.val*bb.w>aa.w*bb.val;
}

int check(){
    for(int i=1;i<=n;i++){
        b[i].val=a[i];b[i].w=box[i],b[i].id=i;
        //cout<<b[i].val<<' '<<b[i].w<<'\n';
    }
    sort(b+1,b+n+1,cmp);
    int cnt1=0,cnt2=0;
    for(int i=1;i<=n;i++){
        if(b[i].w==1)   d[cnt1+1]=d[cnt1]+b[i].val,cnt1++;
        else e[cnt2+1]=e[cnt2]+b[i].val,cnt2++;
    }
    int ans1=0,ans2=0,c=m;
    for(int i=1;i<=n;i++){
        if(c>=b[i].w)   ans1+=b[i].val,c-=b[i].w;
    }
    //for(int i=0;i<=cnt1;i++){
    //    cout<<d[i]<<' ';
    //}
    //for(int i=0;i<=cnt2;i++)    cout<<e[i]<<' ';
    for(int i=0;i<=min(cnt2,m/2);i++){
        int tmp=m-2*i;
        tmp=min(tmp,cnt1);
        //if(tmp>=0)
        ans2=max(ans2,e[i]+d[tmp]);
        //cout<<e[i]<<' '<<d[tmp]<<'\n';
    }
    //cout<<ans1<<' '<<ans2<<'\n';
    if(ans1==ans2)  return 1;
    else return 0;
}
int ans;
void dfs(int cur){
    if(cur==n+1){
        if(check()){
            //for(int i=1;i<=n;i++){
            //    cout<<box[i]<<' ';
            //}
            //cout<<"YES\n";
            ans++;ans%=mod;
        }
        //else{
            //for(int i=1;i<=n;i++){
            //    cout<<box[i]<<' ';
            //}
            //cout<<"NO\n";
        //}
        return;
    }
    for(int i=1;i<=2;i++){
        box[cur]=i;
        dfs(cur+1);
    }
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        ans=0;
        cin>>n>>m;
        int flag=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]!=a[i-1])    flag=1;
        }
        if(flag==0){
            ans=1;
            for(int i=1;i<=n;i++){
                ans*=2;
                ans%=mod;
            }
        }
        else dfs(1);
        cout<<ans<<'\n';
    }

    return 0;
}
/*#include<bits/stdc++.h>
using namespace std;
#define int long long

const int mod=998244353;
const int MAXN=5005;

int qpow(int x,int y){
    int ans=1;
    while(y!=0){
        if(y%2==1){ans*=x;ans%=mod;}
        x*=x;x%=mod;
        y/=2;
    }
    return ans;
}
int jc[MAXN],p[MAXN],cc[MAXN][MAXN],a[MAXN],s[MAXN];
int inv(int x){
    return qpow(x,mod-2);
}

int C(int x,int y){
    if(x<y) return 0;
    return (jc[x]*inv(jc[y])%mod)*inv(jc[x-y])%mod;
}

void init(){
    jc[0]=1;
    for(int i=1;i<=5005;i++){
        jc[i]=jc[i-1]*i;
        jc[i]%=mod;
    }
    for(int i=0;i<=5000;i++)   cc[i][0]=1;
    for(int i=1;i<=5000;i++){
        for(int j=1;j<=i;j++){
            cc[i][j]=cc[i-1][j-1]+cc[i-1][j];
        }
    }
    p[0]=1;
    for(int i=1;i<=5000;i++){
        p[i]=p[i-1]*2%mod;
    }
    s[0]=1;
    for(int i=1;i<=5000;i++){
        s[i]=s[i-1]+p[i];
        s[i]%=mod;
    }
}


bool cmp(int a,int b){
    return a>b;
}
signed main(){
    freopen("sale4.in","r",stdin);
    freopen("B.out","w",stdout);
    int c,t;
    cin>>c>>t;
    init();
    //cout<<cc[5][2];
    while(t--){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+n+1,cmp);
        //for(int i=1;i<=n;i++)   cout<<a[i]<<' ';
        a[0]=1e9+5;
        int ans=0;
        for(int i=1;i<=n;i++){
            if(a[i]==a[i-1])    continue;
            //cout<<a[i]<<' ';
            //find >=2*a[i];
            int nl=0,nr=i-1;
            while(nl<nr){
                int mid=(nl+nr+1)>>1;
                if(a[mid]>=2*a[i])  nl=mid;
                else nr=mid-1;
            }
            int j=nl+1;
            if(j>i-1)   continue;
            //cout<<nl<<' ';
            //[nl+1,i-1]
            //for(int j=nl+1;j<=i-1;j++){
                int l=i+1,r=n+1;
                while(l<r){
                    int mid=(l+r+1)>>1;
                    if(a[mid]+a[i]>=a[j])   l=mid;
                    else r=mid-1;
                }
                //cout<<l<<' ';
                //l+1,n+1
                int sum=0;

                if(j==1 && i-j-1>=0 && m-j-1>=0){
                    sum+=cc[i-j-1][m-j-1];
                    sum%=mod;
                }

                for(int k=1;k<j;k++){
                    int tmp=m-j-k-1;
                    if(tmp>=0 && tmp<=i-j-1){
                        sum+=cc[j-1][k]*cc[i-j-1][tmp];
                        sum%=mod;
                    }
                }
                //cout<<sum<<' ';
                //cout<<i<<' '<<j<<' '<<sum<<' '<<n-l<<' '<<s[n-l]+1<<'\n';
                ans+=sum*(s[n-l]+1);
                //else ans+=sum;
                ans%=mod;
            //}
            //cout<<'\n';
        }
        cout<<(p[n]-ans+mod)%mod<<'\n';
    }


    return 0;
}
*/
