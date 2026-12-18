Glossary of terms used
======================

.. glossary::

    algorithm
        In FlexiConc, an operation applied to a concordance that selects, orders or groups its lines.

    analysis tree
        The structure in which FlexiConc records an analysis. Algorithms are applied one after another, and the analysis can branch off at any step into a new :term:`branch`.

    annotation
        An automatic analysis added to the concordance data from an external source, which algorithms can then use. FlexiConc offers similarity scores and :term:`POS tags <POS tag>`.

    book
        A UTF-8 encoded text file that has been imported into CLiC, invariably from the corpora repository.

    branch
        A sequence of algorithms applied one after another in the :term:`analysis tree`. Branches are numbered in the order they are created.

    CLiC Tagger
        The program that processes a plain text file and adds the structure CLiC needs, such as chapters, quotes and suspensions, so that the text can be searched and analysed. It expects texts in a particular format; see the Corpus preparation tool.

    co-text
        The words surrounding the :term:`node` in a concordance line (up to 10 on either side).

    concordance
        A list of all occurrences of a :term:`node` in the searched text, each shown with its :term:`co-text`.

    corpus
        A collection of books that are searched together. You can use a pre-defined corpus or build your own subcorpus from any of the books available in CLiC.

    distribution plot
        A view that plots how the matching lines, or the instances of a :term:`subset`, are distributed across the searched books. Books without matches are not shown.

    embedded quote
        A quote nested inside another quote.

    frequency list
        A list of words or :term:`n-grams <n-gram>` together with the number of times each occurs in the searched text.

    keyness
        A statistic that measures how strongly a word or :term:`n-gram` is associated with the :term:`target corpus` compared to the :term:`reference corpus`. CLiC uses the log-likelihood (LL) value, which also orders the keyword output by default.

    keyword
        A word or :term:`n-gram` that is used significantly more often in the :term:`target corpus` than in the :term:`reference corpus`. CLiC only generates these 'positive' keywords, not 'negative' (underused) ones.

    KWICGrouper
        A tool that groups concordance lines by words found near the :term:`node`. Matching lines are highlighted and moved to the top, coloured by the number of matches.

    long-suspension
        A :term:`suspension` of five or more words in length.
        Compare :term:`short-suspension`.

    n-gram
    cluster
        A repeated sequence of words of a given length *n*; a 1-gram is a single word. CLiC supports n-grams of length 1 to 7. (Not to be confused with clustering in FlexiConc, which groups similar concordance lines.)

    named path
        A copy of a :term:`branch` stored under a name you choose. Named paths cannot be changed afterwards.

    node
        The word or phrase a concordance search is built around. The concordance shows each occurrence of the node with its surrounding context.

    non-quotes
        Narration. A special case of non-quotes are :term:`suspensions <suspension>`, which represent narratorial interruptions of character speech that do not end with sentence-final punctuation. Suspensions are further divided by length into :term:`short-suspension` and :term:`long-suspension`.

    POS tag
        A part-of-speech label (for example noun or adjective) assigned to each :term:`token` by a spaCy model.

    quotes
        Any text in quotation marks, i.e. mostly character speech but also thoughts or songs that might appear in quotes.

    reference corpus
        In the Keywords tab, the corpus that the :term:`target corpus` is compared to.

    region
        A labelled portion of a book. Each region will have:

        * A name (or rclass), for example 'chapter.sentence'. For all possible names, see :github:`/schema/10-rclass.sql`.
        * A start and end character position within the full book text
        * (optionally) a number (or rvalue), for example its position within a chapter.

        Regions are added by *region tagger* scripts, which are in :mod:`clic.region`.

    relative frequency
        How common a result is relative to the size of the searched text. In the Concordance tab it is given as frequency per million words; in the Subsets tab as the percentage of all words in the corpus that fall within the selected :term:`subset`.

    short-suspension
        A :term:`suspension` of up to four words in length.
        Compare :term:`long-suspension`.

    similarity score
        An :term:`annotation` that measures how similar two concordance lines are. FlexiConc can use it to group lines by clustering.

    subset
        A part of the text of a particular kind: :term:`short-suspension`, :term:`long-suspension`, :term:`quotes` or :term:`non-quotes`. Concordances can be limited to a subset, and the Subsets tab displays a whole subset of the selected corpus.

    suspension
        A narratorial interruption of character speech that does not end with sentence-final punctuation. Suspensions are divided by length into :term:`short-suspension` and :term:`long-suspension`.

    target corpus
        In the Keywords tab, the corpus (or corpora) you are interested in. Its :term:`keywords <keyword>` are found by comparison with the :term:`reference corpus`.

    token
        A token is a labelled portion of a book that contains a single word.
        In the phrase ``'For _more_!' said Mr. Limbkins.``, ``For``, ``more``, ``said``, ``Mr``, ``Limbkins`` would be tokens.

        See :mod:`clic.tokenizer`.

    type
    ttype
        A token has a type (thus ttype). This is a normalised form of the token.
        The tokens in the phrase ``'For _more_!' said Mr. Limbkins.`` would have types ``for``, ``more``, ``said``, ``mr``, ``limbkins``.

        See :mod:`clic.tokenizer`.

    wildcard
        A symbol in a search query that stands in for unspecified characters or words. See :ref:`search-for-terms`.