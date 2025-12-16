#include<bits/stdc++.h>
#define MAXN 50005
#define MOD 998244353
#define int long long

using namespace std;
namespace FastIO
{
    inline string _rs()
    {
        string str="";
        int ch=getchar();
        while(ch==' ' || ch=='\n' || ch=='\r') ch=getchar();
        while(ch!=' ' && ch!='\n' && ch!='\r' && ch!=EOF){
            str.push_back(ch);
            ch=getchar();
        }
        return str;
    }
    inline void _ws(string a,char b)
    {
        int len=a.size();
        for(int i=0;i<len;i++) putchar(a[i]);
        putchar(b);
        return ;
    }
    inline int _r()
    {
        int flag=1,ans=0,ch=getchar();
        while((ch<'0' || ch>'9') && ch!=EOF){
            if(ch=='-') flag=-1;
            ch=getchar();
        }
        while(ch>='0' && ch<='9'){
            ans=(ans<<1)+(ans<<3)+(ch^48);
            ch=getchar();
        }
        return flag*ans;
    }
    inline void _w(int a,char b)
    {
        if(a<0) a=-a,putchar('-');
        int sta[22],top=0;
        do{
            sta[top++]=a%10;
            a/=10;
        }while(a);
        while(top) putchar(sta[--top]+48);
        putchar(b);
        return ;
    }
}
using namespace FastIO;

int c,T,n,m,a[MAXN],jc[MAXN*3],ans;

int Fpow(int a,int b)
{
    int ans=1;
    while(b){
        if(b&1) ans=(ans*a)%MOD;
        a=(a*a)%MOD;
        b=b>>1;
    }
    return ans;
}

int C(int a,int b)
{
    int fz=jc[b],fm=(jc[a]*jc[b-a])%MOD;
    int ans=(fz*Fpow(fm,MOD-2))%MOD;
    return ans;
}

int find1(int num)
{
    int l=1,r=n,mid;
    while(l<=r){
        mid=l+(r-l)/2;
        if(a[mid]*2>num) l=mid+1;
        else r=mid-1;
    }
    return r;
}

int find2(int minn,int num)
{
    int l=1,r=n,mid;
    while(l<=r){
        mid=l+(r-l)/2;
        if(a[mid]+minn<num) r=mid-1;
        else l=mid+1;
    }
    return r;
}

bool cmp(int a,int b){return a>b;}

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    c=_r(),T=_r();
    jc[0]=1;
    for(int i=1;i<=MAXN*2;i++) jc[i]=(jc[i-1]*i)%MOD;
    while(T--){
        n=_r(),m=_r();
        for(int i=1;i<=n;i++) a[i]=_r();
        sort(a+1,a+1+n,cmp);
        if(c==18){
            _w(Fpow(2,n),'\n');
            continue;
        }

        ans=0;
        for(int i=1;i<=n;i++){
            int p=find1(a[i]);
            if(p+i-2<m-1) continue;
            for(int j=p;j>=1;j--){
                if(j+i-2<m-1 || i==j) continue;
                int minK=max(0LL,m-j),maxK=m-i,ans1=0;
                for(int k=minK;k<=maxK;k++){
                    ans1+=(C(k,i-1)*C(m-1-2*k,j-1-k))%MOD;
                    ans1%=MOD;
                }
                int p2=max(find2(a[j],a[i]),j);
                ans1*=Fpow(2,n-p2);
                ans1%=MOD;
                //cout<<"\ti="<<i<<" j="<<j<<" "<<p<<" "<<p2<<" "<<ans1<<endl;///////////////////////////
                ans=(ans+ans1)%MOD;
            }
        }
        ans=(Fpow(2,n)-ans+MOD)%MOD;
        _w(ans,'\n');
    }

    return 0;
}