#include<bits/stdc++.h>
const int N=1e5+10;
int a[N];
using ull=unsigned long long;
std::unordered_multiset<int> ins[N],del[N];
int s[N];
std::multiset<int> cur;
const int B=1e2;
int bl[N];
struct interval{
    int l,r,id;
    bool operator<(const interval& b)const{
        return bl[l]<bl[b.l]||bl[l]==bl[b.l]&&r<b.r;
    }
}qi[N];
ull ans[N];
int n;
void add(int L){
    for(int l=1;l+L-1<=n;l++)
        ins[l].insert(s[l+L-1]-s[l-1]),
        del[l+L].insert(s[l+L-1]-s[l-1]);
}
void era(int L){
    for(int l=1;l+L-1<=n;l++)
        ins[l].erase(ins[l].find(s[l+L-1]-s[l-1])),
        del[l+L].erase(del[l+L].find(s[l+L-1]-s[l-1]));
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    std::cin.tie(0),std::ios::sync_with_stdio(0);
    std::cin>>n;
    for(int i=1;i<=n;i++) std::cin>>a[i],s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++) bl[i]=(i-1)/B;
    int q;std::cin>>q;
    for(int i=1;i<=q;i++) std::cin>>qi[i].l>>qi[i].r,qi[i].id=i;
    std::sort(qi+1,qi+q+1);
    int l=1,r=0;
    for(int k=1;k<=q;k++){
        while(r<qi[k].r) add(++r);
        while(l>qi[k].l) add(--l);
        while(r>qi[k].r) era(r--);
        while(l<qi[k].l) era(l++);
        cur.clear();
        for(int i=1;i<=n;i++){
            for(int j:ins[i]) cur.insert(j);
            for(int j:del[i]) cur.erase(cur.lower_bound(j));
            ans[qi[k].id]^=ull(i)*ull(*cur.crbegin());
        }
    }
    for(int i=1;i<=q;i++) std::cout<<ans[i]<<'\n';
    return 0;
}