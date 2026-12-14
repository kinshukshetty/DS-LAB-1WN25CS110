#include<stdio.h>
#include<stdbool.h>
#define max 7
void dfs(int adj[max][max],bool visited[],int v,int curr){
    visited[curr]=true;
    for(int i=0;i<v;i++){
        if(adj[curr][i]==1 && !visited[i]){
                dfs(adj,visited,v,i);
        }
    }
}

bool isConnected(int adj[max][max],int v){
    if(v==0){
        return true;
    }
    bool visited[max]={false};
    dfs(adj,visited,v,0);
    for(int i=0;i<v;i++){
        if(!visited[i]){
            return false;
        }
    }
    return true;
}

int main(){
    int v=4;
    int adj[max][max]={0};

    adj[0][1]=1;
    adj[1][0]=1;
    adj[2][1]=1;
    adj[1][2]=1;
    adj[2][3]=1;
    adj[3][2]=1;
    if(isConnected(adj,v)){
        printf("The Graph is Connected!\n");
    }else{
        printf("The Graph is NOT Connected!\n");
    }
    return 0;
}