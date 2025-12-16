#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pir pair<ll,int>
#define void inline void
#define fi first
#define se second
using namespace std;
const int N=5e4+5;
int n,T;
int a[N];
ll qzh[N],hzh[N];
vector<pir>opt[N];
struct que{
    int head,tail;
    pir t[N];
    void reset(){
        head=1,tail=0;
    }
    void pbk(pir x){
       t[++tail]=x;
    }
    inline pir bk(){
        return t[tail];
    }
    inline pir ft(){
        return t[head];
    }
    void ppb(){
        tail--;
    }
    void ppf(){
        head++;
    }
    inline bool empty(){
        return (head==tail+1);
    }
}s;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>a[i],qzh[i]=qzh[i-1]+a[i];
    for(int i=n;i>=1;i--)hzh[i]=hzh[i+1]+a[i];
    cin>>T;
    int L,R;
    while(T--){
        cin>>L>>R;
        /*s.reset();
        for(int i=0;i<=n;i++){
            if(i-L>=0){
                if(s.empty()||s.bk().fi>qzh[i-L]){
                    s.pbk({qzh[i-L],i-L});
                }
            }
            while(!s.empty()&&s.ft().se<i-R){
                s.ppf();
            }
            for(int j=s.head;j<=s.tail;j++){
                pir now=s.t[j];
                opt[now.se+1].push_back({qzh[i]-now.fi,i});
            }
        }
        s.reset();

        for(int i=n+1;i>=1;i--){
            if(i+L<=n+1){
                while(s.empty()||s.bk().fi>hzh[i+L]){
                    s.pbk({hzh[i+L],i+L});
                }
            }
            while(!s.empty()&&s.ft().se>i+R){
                s.ppf();
            }
            for(int j=s.head;j<=s.tail;j++){
                pir now=s.t[j];
                opt[i].push_back({hzh[i]-now.fi,now.se-1});
            }
        }*/
        for(int i=0;i<=n;i++){
            for(int j=i+L;j<=i+R;j++){
                opt[i+1].push_back({qzh[j]-qzh[i],j});
            }
        }
        priority_queue<pir>q;
        ull ans=0;
        for(int i=1;i<=n;i++){
            for(pir j:opt[i]){
                q.push(j);
                //cout<<i<<" "<<j.se<<" "<<j.fi<<'\n';
            }
            opt[i].clear();
            while(!q.empty()&&q.top().se<i)q.pop();
            if(q.empty()){

            }
            if(!q.empty()){
                ull anss=i*q.top().fi;
                //cout<<"!!"<<anss<<'\n';
                ans^=anss;
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
