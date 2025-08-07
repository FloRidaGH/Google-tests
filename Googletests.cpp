#include <gtest/gtest.h>

template<typename T>
class Queue {
public:
    void push(const T&) {}
    T pop() { return T(); }
};

template<typename T>
class Heap {
public:
    void push(const T&) {}
    T pop() { return T(); }
};

template<typename T>
class BinaryTree {
public:
    void push(const T&) {}
    T pop() { return T(); }
    bool search(const T&) const { return false; }
};


TEST(QueueTest, PushPopInt) {
    Queue<int> q;
    q.push(10);
    EXPECT_EQ(q.pop(), 10);
}

TEST(QueueTest, PushPopString) {
    Queue<std::string> q;
    q.push("hello");
    EXPECT_EQ(q.pop(), "hello");
}


TEST(HeapTest, PushPop) {
    Heap<int> h;
    h.push(42);
    EXPECT_EQ(h.pop(), 42);
}


TEST(BinaryTreeTest, PushPop) {
    BinaryTree<int> tree;
    tree.push(5);
    EXPECT_EQ(tree.pop(), 5);
}

TEST(BinaryTreeTest, SearchReturnsFalseByDefault) {
    BinaryTree<int> tree;
    tree.push(1);
    EXPECT_FALSE(tree.search(99));
}


int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}