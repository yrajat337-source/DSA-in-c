typedef struct {
    int *data;
    int front;
    int size;
    int capacity;
} MyStack;

MyStack* myStackCreate() {
    MyStack *s = (MyStack*)malloc(sizeof(MyStack));
    s->capacity = 10000;
    s->data = (int*)malloc(s->capacity * sizeof(int));
    s->front = 0;
    s->size = 0;
    return s;
}

void myStackPush(MyStack* obj, int x) {
    if (obj->size == obj->capacity) return;

    int rear = (obj->front + obj->size) % obj->capacity;
    obj->data[rear] = x;
    obj->size++;

    for (int i = 0; i < obj->size - 1; i++) {
        int value = obj->data[obj->front];
        obj->front = (obj->front + 1) % obj->capacity;
        rear = (obj->front + obj->size - 1) % obj->capacity;
        obj->data[rear] = value;
    }
}

int myStackPop(MyStack* obj) {
    int value = obj->data[obj->front];
    obj->front = (obj->front + 1) % obj->capacity;
    obj->size--;
    return value;
}

int myStackTop(MyStack* obj) {
    return obj->data[obj->front];
}

bool myStackEmpty(MyStack* obj) {
    return obj->size == 0;
}

void myStackFree(MyStack* obj) {
    free(obj->data);
    free(obj);
}
