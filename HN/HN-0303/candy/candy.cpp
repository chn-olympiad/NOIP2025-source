#include <bits/stdc++.h>
using namespace std;
struct candy{
    int x;int y;
    bool flag=false;
    long long cost(long long sum){
        return sum/2*(x+y)+sum%2*x;
    }
    long long anans(long long m){
        long long sum=0;
        while(m>=0){
            sum++;
            long long cos=cost(sum);
            //cout<<cos;
             //cout<<" "<<sum<<endl;
            if(cos>m){
              //  cout<<"return "<<sum-1<<endl;
                return sum-1;
            }

        }
        return sum;
    }
    long long dou(){
        return x+y;
    }
};
bool cmp1(vector<candy>::iterator a,vector<candy>::iterator b){
    return a->x<b->x;
}
bool cmp2(vector<candy>::iterator a,vector<candy>::iterator b){
    return a->dou()<b->dou();
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m;
    cin>>n>>m;
    vector<candy> v;
    v.reserve(n+10);
    vector<vector<candy>::iterator> v1;
    vector<vector<candy>::iterator> v2;

    for(int i=0;i<n;i++){
        candy c;
        cin>>c.x>>c.y;
        v.push_back(c);
        v1.push_back(v.begin()+i);
        v2.push_back(v.begin()+i);
    }
    sort(v1.begin(),v1.end(),cmp1);
    sort(v2.begin(),v2.end(),cmp2);
    long long ans=0;
    for(auto x:v1){
        if(x->x>v2[0]->dou()/2)break;
        //cout<<"1"<<" ";
        ans++;
        x->flag=true;
        m-=x->x;
    }
    //cout<<endl<<"split"<<endl;
    auto it=v2.at(0);
    if(it->flag){
        ans--;
        m+=it->x;
    }
    ans+=it->anans(m);
    cout<<ans;
}
