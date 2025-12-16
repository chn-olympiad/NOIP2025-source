#include<bits/stdc++.h>
namespace fzx{
    const int N=1e5+10;
    struct candy{
        long long dou,sin;
    }a[N];
    bool cmp1(candy X,candy Y){
        return X.dou<Y.dou;
    }
    bool cmp2(candy X,candy Y){
        return X.sin<Y.sin;
    }
    void main(){
        int n;
        long long m,res=0;
        scanf("%d%lld",&n,&m);
        for(int i=1;i<=n;i++)
            scanf("%lld%lld",&a[i].sin,&a[i].dou),a[i].dou+=a[i].sin;
        std::sort(a+1,a+1+n,cmp1);
        long long min=a[1].dou;
        std::sort(a+1,a+1+n,cmp2);
        int I=1;
        for(int i=1;i<=n;i++,I=i)
            if(m>=a[i].sin&&2*a[i].sin<min)m-=a[i].sin,res++;
            else break;
        res+=2*(m/min);
        m%=min;
        for(int i=I;i<=n;i++)
            if(m>=a[i].sin)m-=a[i].sin,res++;
        printf("%lld\n",res);
    }
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    fzx::main();
    return 0;
}