questions = ("How many elements are in the periodic table?",
              "Which animal lays the largest eggs?",
              "What is the most abundant gas in Earth's atmosphere?",
              "How many bones are in the human body?",
              "Which planet in the solar system is the hottest?")

options = (("A. 117", "B. 118", "C. 119", "D. 120"), 
           ("A. whale", "B. crocodile", "C. elephent", "D.ostrich"), 
           ("A. Nitrogen", "B. Oxygen", "C. Carbon_Dioxide", "D. Hydrogen"), 
           ("A. 206", "B. 207", "C. 208", "D.209"),
           ("A. Mercury", "B. Venus", "C. Earth", "D.Mars"))

answers = ("B", "D", "A", "A", "B")
guesses = []
score = 0
question_num = 0

for question in questions:
    print("=============================")
    print(question)
    for option in options[question_num]:
        print(option)
    guess = input("Enter Answer (A, B, C, D): ").upper()
    guesses.append(guess)
    if guess == answers[question_num]:
        score += 1
        print("Your answer is CORRECT!")
    else:
        print("Your answer is INCORRECT!")
        print(f"{answers[question_num]} is the correct answer!")
    question_num += 1

print("---------- Result ------------")
print("Answer: ", end="")
for answer in answers:
    print(answer, end=" ")
print()
print("Guess:  ", end="")
for guess in guesses:
    print(guess, end=" ")
print()
score = int(score / len(questions) * 100)
print(f"Score is: {score}%")
