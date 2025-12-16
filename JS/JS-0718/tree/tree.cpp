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

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    int t=read<int>();
    for(int i=0;i<t;++i){
        int n=read<int>(),m=read<int>();

        std::vector<std::vector<int> > E(n+1);
        for(int i=2;i<=n;++i){
            int p=read<int>();
            E[i].push_back(p);
            E[p].push_back(i);
        }

        ll ans=0;
        std::vector<int> max(n+1,0),leaf(n+1,1);
        auto dfs=[&](auto&& dfs,int n,int p) ->void{
            int sons=0,haveleaf=0;
            for(auto v:E[n]){
                if(v==p){
                    continue;
                }
                leaf[n]=0;
                ++sons;

                dfs(dfs,v,n);
                if(leaf[v]==1){
                    ++haveleaf;
                }

            }

            if(leaf[n]==1){
                return;
            }

            if(haveleaf==sons){
                ++ans;
                max[n]=sons;
                ans+=max[n]+1;
                return;
            }

            for(auto v:E[n]){
                if(v==p||leaf[v]==1){
                    continue;
                }

                max[n]=std::max(max[n],max[v]);
            }
            max[n]+=haveleaf;
            ++max[n];
            ans+=max[n]+1;
            return;

        };

        dfs(dfs,1,0);

        // for(auto i:max){
        //     std::cout<<i<<' ';
        // }
        // std::cout<<'\n';

        write(ans);
        putchar('\n');
    }
    return 0;
}