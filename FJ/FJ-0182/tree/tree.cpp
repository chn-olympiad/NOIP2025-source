#include<bits/stdc++.h>
using namespace std;
#define int long long
//failed
struct node{
    int i;
    int delph;
    int father=1;
};

bool cmpwithdelph(node a,node b){
    if(a.delph>b.delph){
        return 1;
    }
    if(a.delph<b.delph){
        return 0;
    }
    return a.father<b.father;
}

void solve(){
    int n,m;
    cin>>n>>m;
    vector<node> nodes;
    node start,tmp;
    start.i=0,start.delph=-1,start.father=0;
    nodes.push_back(start);
    start.i=1,start.delph=0,start.father=0;
    nodes.push_back(start);
    for(int i=2;i<=n;i++){
        int tmp1;
        cin>>tmp1;
        tmp.i = i;
        tmp.delph = nodes[tmp1].delph +1;
        tmp.father = tmp1;
        nodes.push_back(tmp);
    }
    
    sort(nodes.begin(),nodes.end(),cmpwithdelph);
    /*debug
    for(int i=0;i<n;i++){
        cout<<nodes[i].delph<<' '<<nodes[i].i<<' '<<nodes[i].father<<endl;
    }
    */
    
    int lastfather=0,lastdelph=m,ans=0,maxscore=0;
    vector<int> score(n+1,1);
    for(int i=0;i<n;i++){
        node cur = nodes[i];
        if(lastfather!=cur.father || lastdelph!=cur.delph){
            //cout<<'*'; 
            ans+=maxscore;
            maxscore = -1;
            lastfather = cur.father;
            lastdelph = cur.delph;
        }
        
        score[cur.father] += score[cur.i];
        //cout<<"father"<<cur.father<<'+'<<score[cur.i]<<"by"<<cur.i<<endl;
        maxscore = max(maxscore,score[cur.i]);
        //cout<<score[cur.i]<<' ';
    }
    ans+=score[1];
    
    cout<<ans<<endl;
}

signed main(){
    cin.tie(0);
    ios::sync_with_stdio(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    
    int t;
    cin>>t;
    for(int i=0;i<t;i++){
        solve();
    }
}

