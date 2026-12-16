
**'FlexiConc'** is a Python library developed to support corpus linguists
by supporting the analysis of concordances. CLiC incorporates FlexiConc
functionality in a dedicated analysis tab.

Starting FlexiConc
------------------

After selecting FlexiConc in the sidebar, the initial query window looks
identical to the one in the Concordance tab, with some additional buttons
underneath.

.. _flexiclic_query:
.. figure:: ../../images/flexiclic_query.png

   Query in FlexiConc mode in CLiC

The query options (corpus selection, subsets, search terms, wildcards,
whole phrase/any word) work the same as in the :ref:`Concordance` tab.

Search results
^^^^^^^^^^^^^^

In the screenshot above, we are searching the 19C corpus of 19th century
English novels. We focus on non-quotes – all parts of the text that are
not part of a character's direct speech. Within this subset, the search
terms are cheeks, cheek, neck, fingers, and ear. These are examples of
body-part nouns that appear in the mid-level frequency range in this
corpus. Thus, neither of them is extremely common or infrequent.
Searching for any word ensures that all terms are searched separately,
rather than searching for the rather nonsensical string "cheeks cheek
neck fingers ear" as a sequence. The resulting concordance view looks
like this:

.. _flexiclic_first_result:
.. figure:: ../../images/flexiclic_first_result.png

   Initial concordance in FlexiConc mode

Concordancing strategies
------------------------

FlexiConc takes the query result as input and allows you to perform
different steps, which are operationalized as *algorithms*.

Each FlexiConc algorithm performs an operation that belongs to one of
three central categories:

1. **Selecting** -- focus on specific subsets of concordance lines based
   on a variety of criteria, including metadata categories and contextual
   keywords.
2. **Ordering** -- arrange concordance lines by sorting or ranking them,
   using numeric preference scores to prioritize those of interest.
3. **Grouping** -- organize lines into groups by applying explicit
   partitioning criteria or through clustering based on similarity
   measures.
