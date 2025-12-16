#include<iostream>
#include<queue>
using namespace std;
typedef long long ll;
priority_queue<ll> q;
ll a[100005],b[100005];
bool use[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll n,m,mi=0,ans=0;
    scanf("%lld%lld",&n,&m);
    a[0]=b[0]=0x3f3f3f3f3f3f3f3f;
    for(ll i=1;i<=n;i++){
        scanf("%lld%lld",&a[i],&b[i]);
        if(a[i]+b[i]<a[mi]+b[mi]||(a[i]+b[i]==a[mi]+b[mi]&&b[i]<b[mi])){
            mi=i;
        }
    }
    for(ll i=1;i<=n;i++){
        if(i==mi){
            continue;
        }
        q.push(a[i]*-1);
    }
    //cout<<mi<<endl;
    while(!q.empty()){
        if(q.size()>=2){
            //cout<<"1 ";
            ll aa=q.top()*-1;
            q.pop();
            ll bb=q.top()*-1;
            if(aa+bb<a[mi]+b[mi]){
                //cout<<aa<<" "<<bb<<endl;
                m-=aa+bb;
                //cout<<m<<endl;
                q.pop();
                ans+=2;
                continue;
            }
            if(a[mi]>b[mi]&&aa<=min(a[mi],b[mi])){
                //cout<<aa<<endl;
                m-=aa;
                //cout<<m<<endl;
                ans++;
                break;
            }
            if(a[mi]>b[mi]&&aa>min(a[mi],b[mi])){
                q.push(aa*-1);
                break;
            }
            if(a[mi]<=b[mi]&&aa<=(a[mi]+b[mi])/2){
                //cout<<aa<<endl;
                m-=aa;
                //cout<<m<<endl;
                ans++;
                break;
            }
            if(a[mi]<=b[mi]&&aa>(a[mi]+b[mi])/2){
                q.push(aa*-1);
                break;
            }
        }
        else{
            ll aa=q.top()*-1;
            if(a[mi]>b[mi]&&aa<=min(a[mi],b[mi])){
                //cout<<aa<<endl;
                m-=aa;
                //cout<<m<<endl;
                ans++;
                break;
            }
            if(a[mi]>b[mi]&&aa>min(a[mi],b[mi])){
                q.push(aa*-1);
                break;
            }
            if(a[mi]<=b[mi]&&aa<=(a[mi]+b[mi])/2){
                //cout<<aa<<endl;
                m-=aa;
                //cout<<m<<endl;
                ans++;
                break;
            }
            if(a[mi]<=b[mi]&&aa>(a[mi]+b[mi])/2){
                q.push(aa*-1);
                break;
            }
            break;
        }
    }
    while(m>=a[mi]+b[mi]){
        m-=a[mi]+b[mi];
        //cout<<a[mi]<<" "<<b[mi]<<endl;
        //cout<<m<<endl;
        ans+=2;
    }
    if(a[mi]<=b[mi]){
        if(m<a[mi]){
            m+=b[mi];
            ans--;
        }
        else{
            m-=a[mi];
            ans++;
        }
        while(!q.empty()&&m>=q.top()*-1&&q.top()*-1<=b[mi]){
            //cout<<q.top()*-1<<endl;
            m-=q.top()*-1;
            //cout<<m<<endl;
            ans++;
            q.pop();
        }
        if(m>=b[mi]){
            m-=b[mi];
            ans++;
        }
        while(!q.empty()&&m>=q.top()*-1){
            //cout<<q.top()*-1<<endl;
            m-=q.top()*-1;
            //cout<<m<<endl;
            ans++;
            q.pop();
        }
    }
    if(a[mi]>b[mi]){
        //cout<<q.top()<<endl;
        while(!q.empty()&&m>=q.top()*-1){
            //if(q.top()*-1>a[mi]){
                //cout<<"true"<<endl;
            //}
            m-=q.top()*-1;
            ans++;
            q.pop();
        }
    }
    printf("%lld\n",ans);
    return 0;
}
