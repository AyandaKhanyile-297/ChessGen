
def fen_to_array(fen_string: str) -> list:
    """
    Converts a FEN string to a 64 character list.
    Empty squares are represented by ' '.
    Index 0 represents A1 and 63 -> H8.
    """
    
    #Isolate piece placement section of FEN
    piece_placement = fen_string.split(" ")[0]
    #Separate the ranks (8-1)
    lines = piece_placement.split("/")
    
    board_array, c_engine_array = [], []
 
    #Populate the board
    for row in lines:
        board_rows = []
        for i in range(len(row)):
            #fill the squares with numbers with as many empty spaces
            if row[i].isdigit():
                board_rows.extend(" " * int(row[i]))
            else:
                board_rows.append(row[i])
        #build board from ranks/rows
        board_array.extend(board_rows)
    
    #Use a reverse function here
    for index in range (len(board_array)-1, -1, -1):
        c_engine_array.append(board_array[index])
    
    return c_engine_array
    
def main():
    #============
    # TESTING AND VALIDATION
    #============       
    #Starting postion
    starting_pos = "rnbqkbnr/pppppppp/8/8/8/8/PPPPPPPP/RNBQKBNR w KQkq - 0 1"
    #Test FEN
    testing_fen = "r1bk3r/p2pBpNp/n4n2/1p1NP2P/6P1/3P4/P1P1K3/q5b1 b - - 0 25"

    board_1 = fen_to_array(starting_pos)
    board_2 = fen_to_array(testing_fen)

    #Validation of starting position
    print(f"Total elements: {len(board_1)}")    #Must equal 64
    print(f"Index   0 (A1): '{board_1[0]}'")    #Expect: R
    print(f"Index   7 (H1): '{board_1[7]}'")    #Expect: R
    print(f"Index  24 (A4): '{board_1[24]}'")   #Expect: ' '
    print(f"Index  63 (H8): '{board_1[63]}'")   #Expect: r
    
    #Validation of random position
    print(f"Total elements: {len(board_2)}")    #Must equal 64
    print(f"Index   0 (A1): '{board_2[0]}'")    #Expect: ' '
    print(f"Index   7 (H1): '{board_2[7]}'")    #Expect: q
    print(f"Index  24 (A4): '{board_2[24]}'")   #Expect: ' '
    print(f"Index  63 (H8): '{board_2[63]}'")   #Expect: r

main()