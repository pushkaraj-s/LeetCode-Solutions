class MyCircularQueue {
private:
    int* arr; // Array pointer
    int rear;
    int front;
    int capacity;
    int currSize;

public:
    MyCircularQueue(int k) {
        // Init array of length k
        // Init r and f pointers, enQueue from rear and deQueue from front
        capacity = k;
        arr = new int[capacity];
        front = 0;
        rear = -1;
        currSize = 0;

    }

    ~MyCircularQueue(){ // Free memory
        delete[] arr;
    }
    
    bool enQueue(int value) {
        // % mod op is used to wrap around out indexes
        if(isFull()){
            return false;
        }

        rear = (rear + 1) % capacity;
        arr[rear] = value;
        currSize++;

        return true;
    }
    
    bool deQueue() {
        if(isEmpty()){
            return false;
        }
        
        arr[front] = -1;
        front = (front + 1) % capacity;
        currSize--;

        if(currSize == 0){ 
            front = 0;
            rear = -1;
        }

        return true;
    }
    
    int Front() {
        if(isEmpty()){
            return -1;
        }

        return arr[front];
    }
    
    int Rear() {
        if(isEmpty()){
            return -1;
        }
        // k = 3
        //  2 3 4
        return arr[rear];
    }
    
    bool isEmpty() {
        if(currSize == 0){
            return true;
        } else {
            return false;
        }
    }
    
    bool isFull() {
        if(currSize == capacity){
            return true;
        } else {
            return false;
        }
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */