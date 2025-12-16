#include<bits/stdc++.h>

using ll=long long;

template<typename I>
inline I read(){
    I s=1,n=0;
    int c=0;
    while(c<'0'||c>'9'){
        if(c=='-'){
            s=-1;
        }
        c=getchar_unlocked();
    }
    while('0'<=c&&c<='9'){
        n=n*10+c-'0';
        c=getchar_unlocked();
    }
    return n*s;
}

template<typename I>
void write(I i){
    if(i<0){
        putchar_unlocked('-');
        i=-i;
    }
    if(i<10){
        putchar_unlocked(i+'0');
        return;
    }
    write(i/10);
    putchar_unlocked(i%10+'0');
    return;
}

constexpr ll mod=998244353;

ll qpow(ll a,ll b){
    if(b==0){
        return 1;
    }
    if(b%2==0){
        return qpow(a*a%mod,b/2)%mod;
    }
    return qpow(a*a%mod,b/2)*a%mod;
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c=read<int>(),t=read<int>();

    for(int i=0;i<t;++i){
        int n=read<int>(),m=read<int>();
        int flaga=-1,flagb=1;

        std::vector<int> num(n);
        for(auto& i:num){
            i=read<int>();
            if(flaga!=-1&&flaga!=i){
                flaga=0;
            }
            else{
                flaga=i;
            }
        }

        if(flaga!=0){
            write(qpow(2,n));
            putchar('\n');
            continue;
        }

        if(m==2){
            ll cnt=0;
            for(int i=0;i<n;++i){
                for(int j=i+1;j<n;++j){
                    for(int k=0;k<n;++k){
                        if(i==k||j==k){
                            continue;
                        }
                        if(num[i]+num[j]>num[k]){
                            ++cnt;
                        }
                    }
                }
            }
            write(qpow(2,n)-cnt);
            putchar('\n');
            continue;
        }

        write((qpow(n,m)+qpow(m,n))%mod);
        putchar('\n');

    }
    return 0;
}