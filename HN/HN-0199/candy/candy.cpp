#include<bits/stdc++.h>
using namespace std;
#define int long long

int zero=0;
struct candy{
    int x,y;
    int num;
    double avg;

    candy(int a,int b):x(a),y(b),avg((double(x)+double(y))/2),num(0){}
};

vector<candy>dt;

vector<int>endpos;
bitset<100005>can_change;

priority_queue<pair<int,int>>bought;//val,pos

bool cmp(candy a,candy b){
    return a.avg<b.avg;
}
bool A=true;
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    // can_change.set();
    int n,m;
    cin>>n>>m;
    for(auto i=0;i<n;i++){
        int tmpa,tmpb;
        cin>>tmpa>>tmpb;
        dt.push_back(candy(tmpa,tmpb));
        if(tmpa!=tmpb){
            A=false;
        }
    }
    sort(dt.begin(),dt.end(),cmp);
    int ans=0;
    if(n==1){
        while(1){
            if(m>=dt[0].x){
                ans++;
                m-=dt[0].x;
            }else{
                break;
            }
        }
        cout<<ans<<endl;
        return 0;
    }
    if(A){  
        // cout<<123;
        for(int i=0;i<n;i++){
            while(1){
                if(m>=dt[i].x){
                    ans++;
                    m-=dt[i].x;
                }else{
                    break;
                }
            }
            
        }
        cout<<ans<<endl;
        return 0;
    }
    

    // bought.push(make_pair(m,-1));
    // m=0;
    // ans=1;
    // for(auto i:dt){
    //     cout<<i.avg<<endl;
    // }
    // cout<<"        "<<dt[0].x<<"  "<<dt[0].y;
    for(int i=0;i<dt.size();i++){
        // cout<<"m:"<<m<<endl;
        
        while(m>=0){
            // cout<<"-----------------"<<endl;
            if(dt[i].num%2==0){
                if(m-dt[i].x>=0){
                    // cout<<m<<endl;
                    m-=dt[i].x;
                    ans++;
                    bought.push(make_pair(dt[i].x,i));
                    dt[i].num++;
                    
                }else{
                    break;
                }
            }else{
                if(m-dt[i].y>=0){
                    // cout<<m<<endl;
                    m-=dt[i].y;
                    ans++;
                    bought.push(make_pair(dt[i].y,i));
                    dt[i].num++;
                }else{
                    break;
                }
            }
        }
        // cout<<"bought:"<<i<<" num:"<<dt[i].num<<endl;
        // cout<<"top:"<<bought.top().first<<"  "<<bought.top().second<<endl;
        bool flag=true;
        while(flag){
            // cout<<i<<"  "<<bought.top().second<<endl;
            // cout<<i<<" "<<"top:"<<bought.top().first<<"  "<<bought.top().second<<endl;
            // cout<<1;
            if(bought.top().second==i){
                break;
            }else{
                // cout<<"  "<<bought.top().first<<endl;
                // cout<<i<<" "<<"top:"<<bought.top().first<<"  "<<bought.top().second<<" "<<(dt[bought.top().second].num%2==0?dt[bought.top().second].x:dt[bought.top().second].y)<<endl;
                if(bought.top().first>=(dt[i].num%2==0?dt[i].x:dt[i].y) and bought.top().first==(dt[bought.top().second].num%2==1?dt[bought.top().second].x:dt[bought.top().second].y)){
                    // cout<<"pop: pos="<<bought.top().second<<" val="<<bought.top().first<<endl;
                    dt[bought.top().second].num--;
                    m+=bought.top().first;
                    bought.pop();
                    ans--;
                    m-=(dt[i].num%2==0?dt[i].x:dt[i].y);
                    bought.push(make_pair((dt[i].num%2==0?dt[i].x:dt[i].y),i));
                    ans++;
                    // cout<<1;

                }else if((dt[i].num%2==0?dt[i].x:dt[i].y)<=m){
                    m-=(dt[i].num%2==0?dt[i].x:dt[i].y);
                    bought.push(make_pair((dt[i].num%2==0?dt[i].x:dt[i].y),i));
                    ans++;
                    dt[i].num++;
                }else{
                    break;
                }
            }
        }
        // endpos.push_back(dt[i].num);
    }
    cout<<ans<<endl;
    fclose(stdin);
    fclose(stdout);
    
    return 0;

}