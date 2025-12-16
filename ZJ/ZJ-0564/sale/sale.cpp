#include <bits/stdc++.h>
using namespace std;
const int N = 1e4+10;

typedef pair<double,int> PDI;
int c1,t;
int n,m,ans;
int w[N];
double a[N];
PDI b[N],c[N];

bool cmp(pair<double,int> x,pair<double,int> y){
    if(x.first/w[x.second] == y.first/w[y.second]){
        if(x.first == y.first) return x.second < y.second;
        return x.first > y.first;
    }
    return x.first/w[x.second] > y.first/w[y.second];
}

int check_B(int x){
    int mb = m, ans = 0;
    sort(b+1,b+n+1,cmp);
    for(int i = 1;i <= n;i++){
        if(!mb) break;
        if(mb >= w[b[i].second]) mb -= w[b[i].second], ans += b[i].first;
    }
    return ans;
}

int check_C(int x){
    int mb = m, ans = 0, jil = 0, oul = 0;
    vector<double> ji, ou;
    for(int i = 1;i <= n;i++){
        if(w[i] == 1) ji.push_back(a[i]);
        else ou.push_back(a[i]);
    }
    sort(ji.begin(),ji.end());
    sort(ou.begin(),ou.end());
    reverse(ji.begin(),ji.end());
    reverse(ou.begin(),ou.end());
    while(mb > 1){
        if(jil+1 == ji.size() and (mb&1 or mb == 2)) ans += ji[jil],jil++,mb--;
        if(oul >= ou.size() or jil+1 >= ji.size()) break;
        else if(ou[oul] >= ji[jil] + ji[jil+1]){
            ans += ou[oul];
            oul++;
            mb -= 2;
        } else{
            ans += ji[jil] + ji[jil+1];
            jil += 2;
            mb -= 2;
        }
    }
    if(oul >= ou.size()) while(mb and jil < ji.size()) ans += ji[jil],jil++,mb--;
    if(jil+1 >= ji.size()) while(mb >= 2 and oul < ou.size()) ans += ou[oul],oul++,mb-=2;
    return ans;
}

int main(){
    freopen("sale2.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d %d",&c1,&t);
    while(t--){
        //多测要清空！！！
        ans = 0;
        scanf("%d %d",&n,&m);
        for(int i = 1;i <= n;i++) cin >> a[i];
        for(int i = 0;i < (1<<n);i++){
            for(int j = 1;j <= n;j++){
                b[j] = {a[j],j};
                w[j] = ((i>>j-1)&1)+1;
            }
            if(check_B(i) == check_C(i)) ans++;
        }
        printf("%d\n",ans);
    }
    return 0;
}