#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int R = 100010;

int w1[R],w2[R];
struct nec{
    int v;
    bool operator < (const nec &x)const{
        return x.v < v;
    }
};
priority_queue<nec>q;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin>>n>>m;
    int mmin = 2147483647,l,k = m,ans = 0;
    for(int i = 1;i <= n;i++){
        cin>>w1[i]>>w2[i];
        if(mmin > w1[i]+w2[i]){
            mmin = w1[i]+w2[i];
            if(l)q.push({w1[l]});
            l = i;
        }else{
            q.push({w1[i]});
        }
    }
    int hx = 0,ys = 0;
    while(!q.empty()){
        if(q.top().v <= mmin/2){
            hx++;
            ys+=q.top().v;
            if(hx == 2){
                hx = 0;
                k -= ys;
                ys = 0;
                q.pop();
                q.pop();
                ans+=2;
            }
        }else{
            if(ys){
                q.push({ys});
            }
            break;
        }
    }
    while(k >= mmin){
        ans+=2;
        k-=mmin;
    }
    while(k >= q.top().v){
        q.pop();
        ans++;
        k-=q.top().v;
    }
    cout<<ans;
    fclose(stdin);
    fclose(stdout);
    return 0;
}
