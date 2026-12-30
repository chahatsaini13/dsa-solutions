/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    void markParents(TreeNode* root, unordered_map<TreeNode*, TreeNode*>& parent) {
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()) {
            TreeNode* temp = q.front();
            q.pop();

            if(temp->left) {
                parent[temp->left] = temp;
                q.push(temp->left);
            }

            if(temp->right) {
                parent[temp->right] = temp;
                q.push(temp->right);
            }
        }
    }

    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        if(root == nullptr){
            return {};
        }

        unordered_map<TreeNode*, TreeNode*> parent;
        markParents(root, parent);

        unordered_map<TreeNode*, bool> visited;
        queue<TreeNode*> q;

        q.push(target);
        visited[target] = true;

        int dist = 0;

        while(!q.empty()) {
            int s = q.size();

            if(dist == k){
                break;
            }
            
            for(int i = 0; i < s; i++) {
                TreeNode* temp = q.front();
                q.pop();

                if(temp->left && !visited[temp->left]) {
                    q.push(temp->left);
                    visited[temp->left] = true;
                }

                if(temp->right && !visited[temp->right]) {
                    q.push(temp->right);
                    visited[temp->right] = true;
                }

                if(parent[temp] && !visited[parent[temp]]) {
                    q.push(parent[temp]);
                    visited[parent[temp]] = true;
                }
            }

            dist++;
        }

        vector<int> res;

        while(!q.empty()) {
            res.push_back(q.front()->val);
            q.pop();
        }

        return res;
    }
};