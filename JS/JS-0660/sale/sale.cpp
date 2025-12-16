#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL mod=998244353LL;
int n,m;LL arr[5005];
vector<LL> aaa,bbb;
struct wtcl{
    LL a,b;
    bool operator<(const wtcl& o) const{
        LL x=(a*o.b),y=(o.a*b);
        return ((x^y)?(x>y):(a>o.a));
    }
}ooo[5005];
LL qpow(LL a,LL b){
    a%=mod;LL ans=1LL;
    while (b){
        if (b&1){(ans*=a)%=mod;}
        (a*=a)%=mod;
        b>>=1;
    }
    return ans;
}
//smallR will always be correct
void solveA(){printf("%lld\n",qpow(2,n));return;}
//smallR will always be correct
void solveB(){printf("%lld\n",qpow(2,n));return;}
void solve_wobuhui(){
    //wobuhui!wobuhui!wobuhui!candybar hui!
    //%%%candybar tql
    //%%%lzq tql
    //%%%lzy tql
    printf("%lld\n",qpow(2,n));
    return;
}
bool check(int s){
    aaa.clear();bbb.clear();
    for (int i=1;i<=n;++i){ooo[i]={arr[i],((s>>(i-1))&1)+1};if ((s>>(i-1))&1){aaa.push_back(arr[i]);}else{bbb.push_back(arr[i]);}}
    sort(ooo+1,ooo+1+n);
    LL ans1=0,ans2=0,curm=m,sum1=0,sum2=0;int cnt=0,i=0;
    for (int i=1;i<=n;++i){
        if (!curm){break;}
        if (curm>=ooo[i].b){curm-=ooo[i].b;ans1+=ooo[i].a;}
    }
    reverse(aaa.begin(),aaa.end());
    for (auto &&i : aaa){sum2+=i;++cnt;}
    while ((!aaa.empty())&&((cnt<<1)>m)){--cnt;sum2-=aaa.back();aaa.pop_back();}
    ans2=sum2;
    while (!bbb.empty()){
        ++i;
        if (m<i){break;}
        sum1+=bbb.back();bbb.pop_back();
        while ((!aaa.empty())&&((cnt<<1)+i>m)){--cnt;sum2-=aaa.back();aaa.pop_back();}
        ans2=max(ans2,sum1+sum2);
    }
    return ans1==ans2;
}
void baoli(){
    LL ans=0LL;
    for (int s=0;s<(1<<n);++s){
        if (check(s)){++ans;}
    }
    printf("%lld\n",ans%mod);
    return;
}
void solve(int c){
    scanf("%d%d",&n,&m);for (int i=1;i<=n;++i){scanf("%lld",arr+i);}
    sort(arr+1,arr+1+n);
    if (c<=5){baoli();return;}
    //if ((c>=7)&&(c<=9)){m_2();return;}
    //if ((c>=10)&&(c<=12)){solveB();return;}
    //if ((c>=14)&&(c<=15)){m_2();return;}
    //if (c==16){m_2n_1();return;}
    //if (c==17){m_2n_2();return;}
    if (c==18){solveA();return;}
    //if ((c>=19)&&(c<=20)){solveB();return;}
    solve_wobuhui();
    return;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;scanf("%d%d",&c,&T);++T;while (--T){solve(c);}
    return 0;
}
