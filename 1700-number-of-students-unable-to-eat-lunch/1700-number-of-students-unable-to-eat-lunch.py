class Solution(object):
    def countStudents(self, students, sandwiches):
        students.reverse()
        sandwiches.reverse()
        count = 0
        while students and count < len(students):
            if students[-1] == sandwiches[-1]:
                students.pop()
                sandwiches.pop()
                count = 0
            else:
                students.insert(0, students.pop())
                count += 1
        return len(students)