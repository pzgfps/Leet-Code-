print('Imagine you are lost in a new city. You need to find your destination, but you have no map or GPS,' 
'and have two guys on the street who can help you, but you know that João, one of them, always tells the truth and the other, Matheus, always lies.'
' What do you do?')

answer = int(input('Option 1: AND\nOption 2: OR\nOption 3: NOT\nR: '))

if(answer == 1):
    print('João will tell you the correct direction, and Matheus will lie. But them both tell you the same direction, you will trust on them, '
           'or you will distrut? (Trust or Distrust)')
    and_answer = str(input('R: '))
    if(and_answer == 'Trust'):
        print('You are cocked!')
    else:
        print('You are safe! Remember, dont exist a half true :)')
elif answer == 2:
    print('João will tell you the correct direction, and Matheus will lie. But them both tell you different directions, you will trust on João or no? ')
    or_answer = str(input('R: '))
    if or_answer == 'Trust':
        print('You are safe! You just need one true condidition, which is João asnwer.')
    else:
        print('You are safe, but you still dont know the correct direction.')
elif answer == 3:
    print('João will tell you the correct direction, and Matheus will lie. But even though Matheus lie to you, you will dont trus him '
          'and will make reverse what he said')
