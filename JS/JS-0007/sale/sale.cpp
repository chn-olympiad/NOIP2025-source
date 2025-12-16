#include<bits/stdc++.h>
#define int long long
#define mod 998244353
#define N 5005
using namespace std;
int o,t;
int n,m,a[N],w[N];
struct Node{
    int val,w,k,id;
}p[N];
bool chd[N];
int pw[N],ps[N];
int calc(int c1,bool o=0){
    // cout<<"cal "<<endl;
    // for(int i=1;i<=n;i++) cout<<a[i]<<' ';cout<<endl;
    // for(int i=1;i<=n;i++) cout<<w[i]<<' ';cout<<endl;
    vector<Node> rst,lst;
    for(int i=1;i<=n;i++){
        p[i].val=a[i];
        p[i].w=w[i];
        p[i].k=2*a[i]/w[i];
        p[i].id=i;
    }
    sort(p+1,p+n+1,[](Node a,Node b){
        if(a.k!=b.k) return a.k>b.k;
        if(a.val!=b.val) return a.val>b.val;
        return a.id<b.id;
    });
    for(int i=1;i<=n;i++) chd[i]=0;
    int cur=m;
    for(int i=1;i<=n;i++){
        if(cur>=p[i].w){
            cur-=p[i].w;
            chd[i]=1;
            if(p[i].w==1) lst.push_back(p[i]);
        }
    }
    reverse(lst.begin(),lst.end());
    for(int i=1;i<=n;i++) if(!chd[i] and p[i].w==2) rst.push_back(p[i]);
    // if(o){
    //     for(int i=1;i<=n;i++) cout<<p[i].id<<' ';cout<<endl;
    //     cout<<"lst ";for(auto nx:lst) cout<<nx.id<<' ';cout<<endl;
    //     cout<<"rst ";for(auto nx:rst) cout<<nx.id<<' ';cout<<endl;
    // }
    int f1=0,f2=0,f3=0;
    // if(cur==1 and lst.size()==1 and !rst.empty()){
    //     Node w1=lst[0];
    //     Node R=rst[0];
    //     if(w1.w==1 and w1.val<R.val) f1=1;
    // }
    if(cur==0 and lst.size()>=2 and !rst.empty()){
        Node w1=lst[1];
        Node w2=lst[0];
        Node R=rst[0];
        if(w1.w==1 and w2.w==1 and w1.val+w2.val<R.val) f2=1;
    }
    if(cur==1 and lst.size()>=2 and !rst.empty()){
        Node w1=lst[1];
        Node w2=lst[0];
        Node R=rst[0];
        if(w1.w==1 and w2.w==1 and w2.val<R.val) f3=1;
    }
    // if(c1==1) return f1;
    // if(c1==2) return f2;
    // if(c1==3) return f3;
    return f2+f3;
    return 0;
}
int run1(){
    for(int i=1;i<=n;i++){
        p[i].val=a[i];
        p[i].w=w[i];
        p[i].k=2*a[i]/w[i];
        p[i].id=i;
    }
    sort(p+1,p+n+1,[](Node a,Node b){
        if(a.k!=b.k) return a.k>b.k;
        if(a.val!=b.val) return a.val>b.val;
        return a.id<b.id;
    });
    int sum=0;
    int cur=m;
    for(int i=1;i<=n;i++){
        if(cur>=p[i].w){
            cur-=p[i].w;
            sum+=p[i].val;
        }
    }
    return sum;
}
int id[N];
int go(){
    int sum=0;
    int cur=m;
    for(int I=1;I<=n;I++){
        int i=id[I];
        if(cur>=p[i].w){
            cur-=p[i].w;
            sum+=p[i].val;
        }
    }
    return sum;
}
int run2(){
    for(int i=1;i<=n;i++){
        p[i].val=a[i];
        p[i].w=w[i];
        p[i].k=2*a[i]/w[i];
        p[i].id=i;
    }
    for(int i=1;i<=n;i++) id[i]=i;
    int ans=0;
    do{
        ans=max(ans,go());
    }while(next_permutation(id+1,id+n+1));
    return ans;
}
int calc2(){
    return run1()==run2();
}
int solve1(){
    if(m&1) return 0;
    int ans=0;
    for(int i=1;i<=n;i++){
        int c1=0,c2=0;
        for(int j=1;j<=n;j++) if(i!=j){
            if(a[i]*2<=a[j]) c1++;
            else if(a[i]<a[j]) c2++;
        }
        int sc=(m-1)/2;
        if(c1<=sc and c1+c2>sc) ans++;
    }
    return ans;
}
int C[N][N];
int solve3(){
    sort(a+1,a+n+1);
    int sum=0;
    for(int i=2;i<=n;i++){
        cout<<"cal "<<i<<endl;
        int p2=lower_bound(a+1,a+n+1,a[i]*2)-a;
        int md=p2-i-1;
        int ans=0;
        cout<<"p2 = "<<p2<<endl;
        cout<<"md = "<<md<<endl;
        for(int j=0;j<=md;j++){
            int stay=n-p2+1+j;
            int act=n-p2+1;
            int ot=2;
            int mx=stay+act+ot,mn=stay+ot;
            if(mx<m-1 or mn>m-1) continue;
            int nd=m-1-mn;
            int up=C[act][nd]*C[md][j]%mod;
            if(j==md){
                if(i-3>=0) (ans+=ps[i-3]*up%mod)%=mod;
            }
            else{
                (ans+=ps[i-2]*up%mod)%=mod;
            }
        }
        cout<<"temp = "<<ans<<endl;
        (sum+=ans)%=mod;
    }
    return sum;
}
int solvee(){
    sort(a+1,a+n+1,greater<int>());
    if(n==2) return 0;
    int s=0;
    for(int i=1;i<=n;i++){
        for(int j=i+1;j<=n;j++){
            int k=1;
            while(k==i or k==j) k++;
            if(a[k]>a[i]+a[j] and a[i]*2>a[k]){
                s+=pw[n-j];
                s%=mod;
                // cout<<i<<' '<<j<<endl;
            }
        }
    }
    return s;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    pw[0]=1;
    for(int i=1;i<N;i++) pw[i]=pw[i-1]*2%mod;
    ps[0]=1;
    for(int i=1;i<N;i++) ps[i]=(ps[i-1]+pw[i])%mod;
    C[0][0]=1;
    for(int i=1;i<N;i++){
        C[i][0]=1;
        for(int j=1;j<=i;j++) C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
    }
    cin>>o>>t;
    while(t--){
        cin>>n>>m;
        int ans=pw[n];
        bool ff=1;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=2;i<=n;i++) ff&=(a[i]==a[i-1]);
        if(ff){
            cout<<ans<<'\n';
            continue;
        }
        if(m==2){
            cout<<(ans-solvee()%mod-solve1()%mod+mod+mod+mod)%mod<<'\n';
            continue;
        }
        ans=(ans-solve1()+mod)%mod;
        // int v=solve3();
        // ans=(ans-v+mod)%mod;
        // int tmp=0;
        if(n>10){
            cout<<ans<<'\n';
            continue;
        }
        for(int S=0;S<(1<<n);S++){
            for(int i=1;i<=n;i++){
                if((S>>(i-1))&1) w[i]=1;
                else w[i]=2;
            }
            // ans-=calc(2);
            // ans-=calc(3);
            ans-=calc(0);
            // tmp+=calc(3);
            // if(calc()!=calc2()){
            //     cout<<"ERR"<<endl;
            //     for(int i=1;i<=n;i++) cout<<a[i]<<' ';cout<<endl;
            //     for(int i=1;i<=n;i++) cout<<w[i]<<' ';cout<<endl;
            //     int v=calc(1);
            //     cout<<"expected "<<calc2()<<" found "<<v<<endl;
            // }
        }
        // cout<<"should dec "<<tmp<<" but dec "<<v<<endl;
        cout<<ans<<'\n';
    }
    return 0;
}

// g++ test.cpp -o test -O2 -std=c++14 -Wall -Wextra -fsanitize=address,undefined