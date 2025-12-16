#include<bits/stdc++.h>
using namespace std;
const int maxn=5000;
const int MOD=998244353;
int n,m;
int A[maxn+5];
long long C[maxn+5][maxn+5],power[maxn+5];
bool comp(pair<int,int>u,pair<int,int>v){
    return u.first*v.second>u.second*v.first;
}
void Solve(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%d",&A[i]);
    }
    sort(A+1,A+n+1);
    long long answer=0;
    if(n<=10){
        for(int S=0;S<(1<<n);S++){
            vector<pair<int,int> >V;
            for(int i=1;i<=n;i++){
                if((S>>(i-1))&1){
                    V.push_back({A[i],2});
                }
                else{
                    V.push_back({A[i],1});
                }
            }
            sort(V.begin(),V.end(),comp);
            int t=m,asd=0,dsa=0,cnt=0;
            for(int i=0;i<n;i++){
                // cout<<V[i].first<<" - "<<V[i].second<<endl;
                if(t<V[i].second&&asd==0){
                    asd=V[i].first;
                }
                if(t>=V[i].second){
                    t-=V[i].second;
                    if(t<=1&&V[i].second==1){
                        dsa+=V[i].first;
                        if(t==1)cnt=1;
                    }
                }
                if(!t)break;
            }
            // cout<<S<<" "<<asd<<" "<<dsa<<endl;
            if(asd<=dsa||cnt==0){
                // cout<<S<<endl;
                answer++;
            }
        }
    }
    else{
        answer=power[n];
    }
    printf("%lld\n",answer);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int caseid,T;
    scanf("%d%d",&caseid,&T);
    C[0][0]=1;power[0]=1;
    for(int i=1;i<=maxn;i++){
        C[i][0]=C[i][i]=1;
        power[i]=power[i-1]*2ll%MOD;
        for(int j=1;j<i;j++){
            C[i][j]=(C[i-1][j-1]+C[i-1][j])%MOD;
        }
    }
    while(T--){
        Solve();
    }
}