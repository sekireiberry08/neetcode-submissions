class LinkedList:
    
    def __init__(self, val = -1, next = None):
        self.val = val
        self.next = next

    def get(self, index: int) -> int:
        curr = self.next
        i = 0
        while curr is not None:
            if i == index: return curr.val
            else:
                curr = curr.next
                i += 1
        return -1

    def insertHead(self, val: int) -> None:
        new_node = LinkedList(val)
        new_node.next = self.next
        self.next = new_node

    def insertTail(self, val: int) -> None:
        new_node = LinkedList(val)
        curr = self
        while curr.next is not None:
            curr = curr.next
        curr.next = new_node

    def remove(self, index: int) -> bool:
        curr = self
        for i in range(index):
            if curr is None: 
                return False
            curr = curr.next
        if curr is None or curr.next is None:
            return False
        curr.next = curr.next.next
        return True

    def getValues(self) -> List[int]:
        rs = []
        curr = self.next
        while curr is not None:
            rs.append(curr.val)
            curr=curr.next
        return rs