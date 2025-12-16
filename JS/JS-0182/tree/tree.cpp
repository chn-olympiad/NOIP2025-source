#include<bits/stdc++.h>
using namespace std;
struct dt{
    int sum;
    int node;//jie dian shu liang
    int value;
};
dt tree(vector<vector<int>> &t,int deep,int pos){
    int next_node=t[pos].size();
    int sum=0,value=0,node=1;
    if(next_node==0){
        dt rt;
        rt.sum=sum+1;
        rt.node=node;
        rt.value=value;
        return rt;
    }
    int maxn=-1,flag=-1;
    for(int i=0;i<next_node;i++){
        int next_pos=t[pos][i];
        dt temp=tree(t,deep+1,next_pos);
        if(temp.sum>maxn){
            maxn=temp.sum;
            flag=i;
            value=temp.value;
        }
        node+=temp.node;
    }
    sum+=maxn;
    for(int i=0;i<next_node;i++){
        if(i!=flag){
            int next_pos=t[pos][i];
            dt temp=tree(t,deep+1,next_pos);
            if(temp.sum<temp.node*(deep+1)){
                //biangeng
                value+=temp.node;
            }
            else{
                sum+=temp.sum;
            }
        }
    }
    value++;
    sum=sum+value+1;
    dt rt;
    rt.sum=sum;
    rt.node=node;
    rt.value=value;
    return rt;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int Love_Xiaobaipiao;
    cin>>Love_Xiaobaipiao;
    for(int z=0;z<Love_Xiaobaipiao;z++){
        vector<vector<int>> t(10007);
        int n,m;
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int p;
            cin>>p;
            t[p].emplace_back(i);
        }
        cout<<tree(t,0,1).sum<<endl;
    }
    return 0;
}
